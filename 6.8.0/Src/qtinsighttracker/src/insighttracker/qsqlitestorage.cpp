// Copyright (C) 2022 The Qt Company Ltd.
// SPDX-License-Identifier: LicenseRef-Qt-Commercial

#include <QtInsightTracker/private/qsqlitestorage_p.h>

#include <QtSql/QSqlError>
#include <QtCore/QFile>

// Storage constants
static const QLatin1String DATBASE_CONNECTION("storage");

namespace {

QString idsToString(const QSet<quint64> &ids)
{
    QStringList idsToStr;
    for (auto id : ids)
        idsToStr.push_back(QString::number(id));
    return idsToStr.join(QLatin1Char(','));
}

} // unnamed namespace

QSQLiteStorage::QSQLiteStorage(const QString &name, int maxRecords)
    : m_name(name), m_maxRecords(maxRecords)
{
}

QSQLiteStorage::~QSQLiteStorage()
{
    if (m_db.isOpen())
        m_db.close();
    m_db = QSqlDatabase();
    QSqlDatabase::removeDatabase(DATBASE_CONNECTION);
}

bool QSQLiteStorage::open()
{
    m_db = QSqlDatabase::addDatabase(QStringLiteral("QSQLITE"), DATBASE_CONNECTION);
    if (!m_db.isValid()) {
        qCWarning(lcInsightStorage) << "Failed to open sqlite connection";
        return false;
    }
    m_db.setDatabaseName(m_name);
    if (!m_db.open()) {
        qCWarning(lcInsightStorage) << "Failed to open the storage at" << m_name;
        return false;
    }

    m_query = QSqlQuery(m_db);

    if (!m_query.exec(QLatin1String("PRAGMA journal_mode=WAL"))) {
        qCWarning(lcInsightStorage) << "Failed to set journal_mode:" << m_query.lastError().text();
    }
    if (!m_query.exec(QLatin1String("PRAGMA auto_vacuum=full"))) {
        qCWarning(lcInsightStorage) << "Failed to set auto_vacuum:" << m_query.lastError().text();
    }
    if (!m_query.exec(QLatin1String("VACUUM"))) {
        qCWarning(lcInsightStorage)
                << "Failed to vacuum the database:" << m_query.lastError().text();
    }

    if (!m_query.exec(QLatin1String(
                "CREATE TABLE IF NOT EXISTS events(id INTEGER PRIMARY KEY, data BLOB)"))) {
        qCWarning(lcInsightStorage)
                << "Failed to create events table:" << m_query.lastError().text();
        return false;
    }

    if (!m_query.exec(QLatin1String(
                "CREATE TABLE IF NOT EXISTS configuration(item TEXT UNIQUE, value BLOB)"))) {
        qCWarning(lcInsightStorage)
                << "Failed to create config table:" << m_query.lastError().text();
        return false;
    }

    if (!m_query.exec(QLatin1String("REPLACE INTO configuration VALUES('compression', '')"))) {
        qCWarning(lcInsightStorage)
                << "Failed to store compression configuration:" << m_query.lastError().text();
    }

    if (!m_query.exec(QLatin1String("DROP TRIGGER IF EXISTS events_cleanup"))) {
        qCWarning(lcInsightStorage)
                << "Failed to drop events table cleanup trigger:" << m_query.lastError().text();
        return false;
    }

    if (m_maxRecords > 0) {
        const auto createTriggerQuery =
                QLatin1String("CREATE TRIGGER events_cleanup AFTER INSERT ON events "
                              "BEGIN "
                              "DELETE FROM events WHERE id NOT IN "
                              "(SELECT id FROM events ORDER BY id DESC LIMIT %1); "
                              "END")
                        .arg(QString::number(m_maxRecords));
        if (!m_query.exec(createTriggerQuery)) {
            qCWarning(lcInsightStorage) << "Failed to create events table cleanup trigger:"
                                        << m_query.lastError().text();
            return false;
        }
    }

    return true;
}

bool QSQLiteStorage::add(const QByteArray &payload)
{
    m_query.prepare(QLatin1String("INSERT INTO events(data) VALUES(?)"));
    m_query.addBindValue(payload);
    if (!m_query.exec()) {
        qCWarning(lcInsightStorage) << "Failed to write to storage:" << m_query.lastError().text();
        return false;
    }
    qCDebug(lcInsightStorage) << "Added event";
    return true;
}

bool QSQLiteStorage::remove(quint64 id)
{
    m_query.prepare(QLatin1String("DELETE FROM events WHERE id = ?"));
    m_query.addBindValue(id);
    if (!m_query.exec()) {
        qCWarning(lcInsightStorage) << "Failed to remove event:" << m_query.lastError().text();
        return false;
    }
    qCDebug(lcInsightStorage) << "Removed event";
    return true;
}

bool QSQLiteStorage::remove(const QSet<quint64> &ids)
{
    if (!m_query.exec(QLatin1String("DELETE FROM events WHERE id IN (%1)").arg(idsToString(ids)))) {
        qCWarning(lcInsightStorage) << "Failed to remove events:" << m_query.lastError().text();
        return false;
    }
    qCDebug(lcInsightStorage) << "Removed" << ids.size() << "events";
    return true;
}

bool QSQLiteStorage::removeAll()
{
    if (!m_query.exec(QLatin1String("DELETE FROM events"))) {
        qCWarning(lcInsightStorage) << "Failed to remove events:" << m_query.lastError().text();
        return false;
    }
    qCDebug(lcInsightStorage) << "Removed all events";
    return true;
}

QList<QInsightStorage::EventData> QSQLiteStorage::get(qsizetype n, qsizetype offset)
{
    QList<QInsightStorage::EventData> events;

    m_query.prepare(QLatin1String("SELECT * FROM events ORDER BY id ASC LIMIT ? OFFSET ?"));
    m_query.addBindValue(n);
    m_query.addBindValue(offset);
    if (!m_query.exec()) {
        qCWarning(lcInsightStorage) << "Failed to read from storage:" << m_query.lastError().text();
        return events;
    }

    while (m_query.next()) {
        const QVariant id = m_query.value(0);
        const QVariant payload = m_query.value(1);

        Q_ASSERT(id.canConvert<quint64>());
        Q_ASSERT(payload.canConvert<QByteArray>());

        events.append(QSQLiteStorage::EventData(id.toULongLong(), payload.toByteArray()));
    }

    return events;
}

quint64 QSQLiteStorage::size() {
    if (!m_query.exec(QLatin1String("SELECT COUNT(*) FROM events")) || !m_query.next()) {
        qCWarning(lcInsightStorage) << "Failed to get storage size:" << m_query.lastError().text();
        return 0;
    }
    const QVariant count = m_query.value(0);
    Q_ASSERT(count.canConvert<quint64>());

    return count.toULongLong();
}
