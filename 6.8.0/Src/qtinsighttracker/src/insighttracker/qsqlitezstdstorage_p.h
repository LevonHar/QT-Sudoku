// Copyright (C) 2022 The Qt Company Ltd.
// SPDX-License-Identifier: LicenseRef-Qt-Commercial

#ifndef QZSTDSQLITESTORAGE_H
#define QZSTDSQLITESTORAGE_H

//
//  W A R N I N G
//  -------------
//
// This file is not part of the Qt API.  It exists purely as an
// implementation detail.  This header file may change from version to
// version without notice, or even be removed.
//
// We mean it.
//

#include <QtInsightTracker/qtinsighttracker_global.h>
#include <QtInsightTracker/private/qsqlitestorage_p.h>

typedef struct ZSTD_CCtx_s ZSTD_CCtx;
typedef struct ZSTD_DCtx_s ZSTD_DCtx;
typedef struct ZSTD_CDict_s ZSTD_CDict;
typedef struct ZSTD_DDict_s ZSTD_DDict;

QT_BEGIN_NAMESPACE

class Q_INSIGHTTRACKER_EXPORT QSQLiteZstdStorage : public QSQLiteStorage
{
public:
    explicit QSQLiteZstdStorage(const QString &name = {}, int maxRecords = 0);

    bool open() override;
    bool add(const QByteArray &payload) override;
    QList<EventData> get(qsizetype n, qsizetype offset = 0) override;

    ~QSQLiteZstdStorage() override;

private:
    QByteArray compress(const QByteArray &payload);
    QByteArray decompress(const QByteArray &payload);
    void trainDictionary();

    ZSTD_CCtx *m_cctx = nullptr;
    ZSTD_DCtx *m_dctx = nullptr;
    ZSTD_CDict *m_cdict = nullptr;
    ZSTD_DDict *m_ddict = nullptr;
    bool m_trainedDictionary = false;
};

QT_END_NAMESPACE

#endif // QZSTDSQLITESTORAGE_H
