// Copyright (C) 2022 The Qt Company Ltd.
// SPDX-License-Identifier: LicenseRef-Qt-Commercial

#include <QtInsightTracker/private/qsqlitezstdstorage_p.h>
#include <QtSql/QSqlError>
#include <QtSql/QSqlQuery>
#include <QtSql/QSqlDriver>
#include <QtCore/QFile>
#include <zstd.h>
#include <zdict.h>

namespace {
static constexpr int CompressionLevel = 5;
static constexpr quint64 DictionarySamples = 100;
static constexpr double DictionaryRatio = 0.1;
} // unnamed namespace

QSQLiteZstdStorage::QSQLiteZstdStorage(const QString &name, int maxRecords)
    : QSQLiteStorage(name, maxRecords)
{
}

QSQLiteZstdStorage::~QSQLiteZstdStorage()
{
    ZSTD_freeCCtx(m_cctx);
    ZSTD_freeDCtx(m_dctx);
    ZSTD_freeCDict(m_cdict);
    ZSTD_freeDDict(m_ddict);
}

bool QSQLiteZstdStorage::open()
{
    if (!QSQLiteStorage::open())
        return false;

    if (!m_query.exec(QLatin1String("REPLACE INTO configuration VALUES('compression', 'zstd')"))) {
        qCWarning(lcInsightStorage)
                << "Failed to store compression configuration:" << m_query.lastError().text();
    }

    QByteArray dict;
    if (m_query.exec(
                QLatin1String("SELECT value FROM configuration WHERE item = 'zstd_dictionary'"))
        && m_query.next()) {
        dict = m_query.value(0).toByteArray();
        m_trainedDictionary = true;
        qCDebug(lcInsightStorage) << "Zstd dictionary loaded";
    }

    m_cctx = ZSTD_createCCtx();
    m_dctx = ZSTD_createDCtx();

    m_cdict = ZSTD_createCDict(dict.data(), dict.size(), CompressionLevel);
    m_ddict = ZSTD_createDDict(dict.data(), dict.size());

    return true;
}

QByteArray QSQLiteZstdStorage::compress(const QByteArray &payload)
{
    if (!m_trainedDictionary && size() >= DictionarySamples)
        trainDictionary();

    size_t size = ZSTD_compressBound(payload.size());
    QByteArray output(size, Qt::Uninitialized);
    size = ZSTD_compress_usingCDict(m_cctx, output.data(), size, payload.data(), payload.size(),
                                    m_cdict);
    if (ZSTD_isError(size)) {
        qCInfo(lcInsightStorage) << "Zstd compression failed";
        return payload;
    }
    output.resize(size);
    qCDebug(lcInsightStorage) << "Zstd compression" << payload.size() << "bytes ->" << output.size()
                              << "bytes." << (double)payload.size() / output.size()
                              << "compression ratio";
    return output;
}

QByteArray QSQLiteZstdStorage::decompress(const QByteArray &payload)
{
    size_t size = ZSTD_getFrameContentSize(payload.constData(), payload.size());
    if (size == ZSTD_CONTENTSIZE_ERROR || size == ZSTD_CONTENTSIZE_UNKNOWN) {
        qCInfo(lcInsightStorage) << "Zstd uncompression failed";
        return payload;
    }

    QByteArray output(size, Qt::Uninitialized);
    size = ZSTD_decompress_usingDDict(m_dctx, output.data(), size, payload.data(), payload.size(),
                                      m_ddict);
    if (ZSTD_isError(size)) {
        qCInfo(lcInsightStorage) << "Zstd uncompression failed";
        return payload;
    }

    output.resize(size);
    return output;
}

void QSQLiteZstdStorage::trainDictionary()
{
    auto events = get(DictionarySamples);
    size_t sizes[DictionarySamples];
    int totalSize = 0;
    int n = 0;
    for (const auto &event : events) {
        auto size = event.payload.size();
        totalSize += size;
        sizes[n++] = size;
    }

    QByteArray dict(totalSize * DictionaryRatio, Qt::Uninitialized);
    QByteArray samples;
    samples.reserve(totalSize);
    for (const auto &event : events)
        samples.append(event.payload);

    qCInfo(lcInsightStorage) << "Training Zstd with" << n << "samples (" << totalSize / 1024
                             << "kb ) of event data";

    auto ret = ZDICT_trainFromBuffer(dict.data(), dict.size(), samples.data(), sizes, n);
    if (ZDICT_isError(ret)) {
        qCWarning(lcInsightStorage) << "Failed to train Zstd dictionary";
        return;
    }

    m_query.prepare(QLatin1String("INSERT INTO configuration VALUES('zstd_dictionary', ?)"));
    m_query.addBindValue(dict);
    if (!m_query.exec()) {
        qCWarning(lcInsightStorage)
                << "Failed to store Zstd dictionary:" << m_query.lastError().text();
        return;
    }

    ZSTD_freeCDict(m_cdict);
    ZSTD_freeDDict(m_ddict);
    m_cdict = ZSTD_createCDict(dict.data(), dict.size(), CompressionLevel);
    m_ddict = ZSTD_createDDict(dict.data(), dict.size());

    m_trainedDictionary = true;
}

bool QSQLiteZstdStorage::add(const QByteArray &payload)
{
    return QSQLiteStorage::add(compress(payload));
}

QList<QInsightStorage::EventData> QSQLiteZstdStorage::get(qsizetype n, qsizetype offset)
{
    auto events = QSQLiteStorage::get(n, offset);
    for (auto &event : events) {
        event.payload = decompress(event.payload);
    }

    return events;
}
