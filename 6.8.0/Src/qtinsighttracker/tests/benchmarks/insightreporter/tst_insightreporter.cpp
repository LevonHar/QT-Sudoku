// Copyright (C) 2022 The Qt Company Ltd.
// SPDX-License-Identifier: LicenseRef-Qt-Commercial

#include <QtTest>

#include <QtInsightTracker/private/qinsightreporter_p.h>
#include <QtInsightTracker/private/qinsightconfiguration_p.h>
#include <QtInsightTracker/private/qtinsighttracker-config_p.h>
#include <QtCore/private/qconfig_p.h>

class tst_InsightReporter : public QObject
{
    Q_OBJECT

private Q_SLOTS:
    void testClickEvent_data();
    void testClickEvent();
};

void tst_InsightReporter::testClickEvent_data()
{
    QTest::addColumn<QString>("storage");
    QTest::newRow("no storage") << QString("");
#if QT_CONFIG(sql)
    QTest::newRow("sqlite") << QString("SQLITE");
#endif
#if QT_CONFIG(sql_zlib)
    QTest::newRow("sqlite zlib") << QString("SQLITE-ZLIB");
#endif
#if QT_CONFIG(sql_zstd)
    QTest::newRow("sqlite zstd") << QString("SQLITE-ZSTD");
#endif
}

void tst_InsightReporter::testClickEvent()
{
    QFETCH(QString, storage);

    QInsightConfigurationPrivate *config = new QInsightConfigurationPrivate();
    config->setServer(QLatin1String("localhost"));
    config->setSyncInterval(0);
    config->setStorageType(storage);
    config->setStoragePath(storage);

    QInsightReporter reporter;
    reporter.init(config);

    // fill cache for compression dictionary
    for (int i = 0; i < 100; i++)
        reporter.trackClickEvent(QLatin1String("button1"), QLatin1String("test"));
    reporter.clearCache();

    QBENCHMARK {
        reporter.trackClickEvent(QLatin1String("button1"), QLatin1String("test"));
    }
}

QTEST_MAIN(tst_InsightReporter)

#include "tst_insightreporter.moc"
