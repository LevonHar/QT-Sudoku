// Copyright (C) 2022 The Qt Company Ltd.
// SPDX-License-Identifier: LicenseRef-Qt-Commercial

#include <QtTest>

#include <QtInsightTracker/private/qsqlitezstdstorage_p.h>

static const auto TEST_DB_NAME = QLatin1String("database");

class tst_SQLiteZstdStorage : public QObject
{
    Q_OBJECT

private Q_SLOTS:
    void testAddRemove();
};

void tst_SQLiteZstdStorage::testAddRemove()
{
    QLoggingCategory::setFilterRules("qt.insight.storage=true");

    auto cleanup = [](QSQLiteStorage *s) {
        delete s;
        QFile::remove(TEST_DB_NAME);
    };
    std::unique_ptr<QSQLiteZstdStorage, decltype(cleanup)> storage(
            new QSQLiteZstdStorage(TEST_DB_NAME), cleanup);
    QVERIFY(storage->open());

    QFile eventFile(QFINDTESTDATA("testdata/event"));
    QVERIFY(eventFile.open(QIODevice::ReadOnly));
    auto eventData = eventFile.readAll();

    for (int i = 0; i < 101; i++)
        QVERIFY(storage->add(eventData));

    auto events = storage->get(101);
    for (const auto &event : events)
        QCOMPARE(eventData, event.payload);
}

QTEST_MAIN(tst_SQLiteZstdStorage)

#include "tst_sqlitezstdstorage.moc"
