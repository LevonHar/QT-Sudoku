// Copyright (C) 2022 The Qt Company Ltd.
// SPDX-License-Identifier: LicenseRef-Qt-Commercial

#include <QtInsightTracker/private/qsqlitezlibstorage_p.h>

#include <QtSql/QSqlError>
#include <QtSql/QSqlQuery>
#include <QtSql/QSqlDriver>
#include <QtCore/QFile>

#include <zlib.h>

namespace {
static constexpr qsizetype DictionarySamples = 100;
static constexpr qsizetype DictionarySize = 8;
static constexpr qsizetype WindowBits = -11;
static constexpr qsizetype MemLevel = 8;
static constexpr qsizetype MaxEventSize = 1500;
} // unnamed namespace

QSQLiteZlibStorage::QSQLiteZlibStorage(const QString &name, int maxRecords)
    : QSQLiteStorage(name, maxRecords)
{
}

bool QSQLiteZlibStorage::open()
{
    QSQLiteStorage::open();

    if (!m_query.exec(QLatin1String("REPLACE INTO configuration VALUES('compression', 'zlib')"))) {
        qCWarning(lcInsightStorage)
                << "Failed to store compression configuration:" << m_query.lastError().text();
    }

    if (m_query.exec(
                QLatin1String("SELECT value FROM configuration WHERE item = 'zlib_dictionary'"))
        && m_query.next()) {
        m_dict = m_query.value(0).toByteArray();
        m_trainedDictionary = true;
        qCDebug(lcInsightStorage) << "Zlib dictionary loaded";
    }

    return true;
}

QByteArray QSQLiteZlibStorage::compress(const QByteArray &payload)
{
    if (!m_trainedDictionary && size() >= DictionarySamples)
        trainDictionary();

    z_stream stream = {};
    stream.zalloc = Z_NULL;
    stream.zfree = Z_NULL;
    stream.opaque = Z_NULL;

    int ret = deflateInit2(&stream, Z_DEFAULT_COMPRESSION, Z_DEFLATED, WindowBits, MemLevel,
                           Z_DEFAULT_STRATEGY);
    if (ret != Z_OK) {
        qWarning(lcInsightStorage) << "ZLib init failed:" << ret;
        return payload;
    }

    ret = deflateSetDictionary(&stream, reinterpret_cast<const Bytef *>(m_dict.constData()),
                               m_dict.size());
    if (ret != Z_OK) {
        qWarning(lcInsightStorage) << "deflateSetDictionary failed:" << ret;
        return payload;
    }

    stream.next_in = reinterpret_cast<Bytef *>(const_cast<char *>(payload.data()));
    stream.avail_in = payload.size();

    QByteArray output(payload.size(), Qt::Uninitialized);
    stream.next_out = reinterpret_cast<Bytef *>(output.data());
    stream.avail_out = output.size();

    ret = deflate(&stream, Z_FINISH);
    if (ret == Z_STREAM_ERROR) {
        qWarning(lcInsightStorage) << "deflate failed" << stream.msg;
        return payload;
    }

    deflateEnd(&stream);
    output.resize(stream.total_out);
    qCDebug(lcInsightStorage) << "Zlib compression" << payload.size() << "bytes ->" << output.size()
                              << "bytes." << (double)payload.size() / output.size()
                              << "compression ratio";
    return output;
}

QByteArray QSQLiteZlibStorage::decompress(const QByteArray &payload)
{
    z_stream stream = {};
    stream.zalloc = Z_NULL;
    stream.zfree = Z_NULL;
    stream.opaque = Z_NULL;

    int ret = inflateInit2(&stream, WindowBits);
    if (ret != Z_OK) {
        qCritical(lcInsightStorage) << "inflateInit2 failed:" << ret;
        return payload;
    }

    ret = inflateSetDictionary(&stream, reinterpret_cast<const Bytef *>(m_dict.constData()),
                               m_dict.size());
    if (ret != Z_OK) {
        qWarning(lcInsightStorage) << "inflateSetDictionary failed:" << ret;
        return payload;
    }

    stream.next_in = reinterpret_cast<Bytef *>(const_cast<char *>(payload.data()));
    stream.avail_in = payload.size();

    QByteArray output(MaxEventSize, Qt::Uninitialized);
    stream.next_out = reinterpret_cast<Bytef *>(output.data());
    stream.avail_out = output.size();

    ret = inflate(&stream, Z_FINISH);
    if (ret == Z_STREAM_ERROR) {
        qWarning(lcInsightStorage) << "inflate failed:" << ret << stream.msg;
        return payload;
    }
    deflateEnd(&stream);

    output.resize(stream.total_out);
    return output;
}

void QSQLiteZlibStorage::trainDictionary()
{
    m_query.prepare(QLatin1String("SELECT data FROM events ORDER BY RANDOM() LIMIT ?"));
    m_query.addBindValue(DictionarySize);
    if (!m_query.exec()) {
        qCWarning(lcInsightStorage)
                << "Failed to get zlib dictionary samples:" << m_query.lastError().text();
        return;
    }

    qCInfo(lcInsightStorage) << "Creating Zlib dictionary from" << DictionarySize
                             << "samples out of" << DictionarySamples << "events";

    while (m_query.next()) {
        m_dict.append(decompress(m_query.value(0).toByteArray()));
    }

    m_query.prepare(QLatin1String("INSERT INTO configuration values('zlib_dictionary', ?)"));
    m_query.addBindValue(m_dict);
    if (!m_query.exec()) {
        qWarning(lcInsightStorage)
                << "Failed to store zlib dictionary:" << m_query.lastError().text();
        m_dict = {};
        return;
    }

    m_trainedDictionary = true;
}

bool QSQLiteZlibStorage::add(const QByteArray &payload)
{
    return QSQLiteStorage::add(compress(payload));
}

QList<QInsightStorage::EventData> QSQLiteZlibStorage::get(qsizetype n, qsizetype offset)
{
    auto events = QSQLiteStorage::get(n, offset);
    for (auto &event : events) {
        event.payload = decompress(event.payload);
    }
    return events;
}
