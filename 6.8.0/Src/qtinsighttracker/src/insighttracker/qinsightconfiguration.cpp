// Copyright (C) 2022 The Qt Company Ltd.
// SPDX-License-Identifier: LicenseRef-Qt-Commercial

#include <QtInsightTracker/QInsightConfiguration>
#include <QtInsightTracker/private/qinsightconfiguration_p.h>
#include <QtCore/QCoreApplication>
#include <QtCore/QCryptographicHash>
#include <QtCore/QDir>
#include <QtCore/QFile>
#include <QtCore/QFileInfo>
#include <QtCore/QJsonArray>
#include <QtCore/QJsonDocument>
#include <QtCore/QJsonObject>
#include <QtCore/QLibraryInfo>
#include <QtCore/QLoggingCategory>
#include <QtCore/QSettings>
#include <QtCore/QStandardPaths>
#include <QtCore/QThread>
#include <QtCore/QUuid>
#include <chrono>

namespace {

const QSet<QString> SNOWPLOW_PLATFORMS = {
    QStringLiteral("web"), QStringLiteral("mob"), QStringLiteral("pc"), QStringLiteral("srv"),
    QStringLiteral("app"), QStringLiteral("tv"), QStringLiteral("cnsl"), QStringLiteral("iot")};

qint64 intervalToSec(const QJsonObject &interval)
{
    int seconds = interval.value(QLatin1String("seconds")).toInt();
    int minutes = interval.value(QLatin1String("minutes")).toInt();
    int hours = interval.value(QLatin1String("hours")).toInt();
    int days = interval.value(QLatin1String("days")).toInt();
    int months = interval.value(QLatin1String("months")).toInt();

    auto duration = std::chrono::seconds(seconds) +
            std::chrono::minutes(minutes) +
            std::chrono::hours(hours);

    // No days and months in C++17 yet :(
    duration += std::chrono::hours(days * 24) +
            std::chrono::hours(months * 30 * 24);

    return std::chrono::duration_cast<std::chrono::seconds>(duration).count();
}

static const QLatin1String DEFAULT_CONF_FILE("qtinsight.conf");
static const QLatin1String SETTINGS_FILE("qtinsight.ini");
static const QLatin1String REMOTE_CONF_FILE("qtinsight_remote_config.conf");

static const QLatin1String SETTINGS_LAST_SYNC_TIME("lastSyncTime");
static const QLatin1String SETTINGS_LAST_SHUTDOWN("lastShutdown");
static const QLatin1String SETTINGS_REMOTE_CONFIG_HASH("remoteConfigHash");
static const QLatin1String SETTINGS_APPLICATION_VERSION("applicationVersion");
static const QLatin1String SETTINGS_USER_ID("userId");

} // unnamed namespace

Q_LOGGING_CATEGORY(lcQInsightConfig, "qt.insight.config", QtWarningMsg)

/*!
    \class QInsightConfiguration
    \inmodule QtInsightTracker
    \brief Configuration class for the Qt Insight Tracker.

    Use QInsightConfiguration to configure the tracker. The tracker reads
    initial values from a configuration file (\c qtinsight.conf), which is
    searched from following the locations in a decending order:
    \list 1
    \li Application's resources file.
    \li Application's directory.
    \li Current working directory.
    \li System configuration directories as defined by \a QStandardPaths::GenericConfigLocation.
    \endlist

    Use an environment variable \c QT_INSIGHT_CONFIG to override the used
    configuration file.

    Example of a JSON configuration file:
    \code
    {
        "server" : "collect-insight.qt.io",
        "token" : "00000000-0000-0000-0000-000000000000",
        "device_model" :  "model 1",
        "device_variant" : "a",
        "device_screen_type" : "NON_TOUCH",
        "platform" : "app",
        "app_build" : "1.2.3",
        "storage" : "SQLITE",
        "storage_path" : "",
        "storage_size" : 0,
        "sync" : {
            "interval" : {
                "seconds" : 0
                "minutes" : 0
                "hours" : 1
                "days" : 0
                "months" : 0
            },
            "max_batch_size" : 100
        },
        "config_sync" : {
            "enabled" : true
            "interval" : {
                "seconds" : 0
                "minutes" : 0
                "hours" : 0
                "days" : 1
                "months" : 0
            },
        },
        "categories" : [
            "debug"
        ],
        "events" : [
            "KeyPress",
            "KeyRelease",
            "MouseButtonPress",
            "MouseButtonRelease",
            "Quit",
            "Resize"
        ]
    }
    \endcode

    A \c token is used to match the data your application sends to your Qt
    Insight Organization and you can find your token from the
    \l{https://insight.qt.io}{Qt Insight Console}.

    Some of the configuration items are directly linked to the
    \l{https://docs.snowplow.io/docs/collecting-data/collecting-from-own-applications/snowplow-tracker-protocol}{Snowblow Tracker Protocol},
    which defines the allowed values. These include QInsightConfiguration::setPlatform()
    and QInsightConfiguration::setDeviceScreenType().

    QInsightConfiguration::setStorageType() can be used to configure the storage type,
    where \c SQLITE is the default value and use SQLite database to store the events
    before they are sent to the back-end server. If an unknown storage type is specified
    or it is explicitly set to an empty string, caching will be disabled.
    In that case the tracked data will be lost if the back-end server isn't available.

    Two additional storage types are supported: \c SQLITE-ZLIB and \c
    SQLITE-ZSTD. These provide sqlite storage but compress the event data to
    save disk space. Both zlib and zstd algorithms are used with a dictionary-based
    compression where the dictionary is created from the first collected events.
    In general, zstd offers faster compression with higher compression ratio,
    but requires more memory to train the dictionary.

    QInsightConfiguration::setStoragePath() can be used to configure the location
    of the storage. By default, the SQLite database is created in the application's
    directory.

    QInsightConfiguration::setStorageSize() can be used to limit the number of
    events that can be cached. When using \c SQLITE storage type, the oldest
    events are removed if storage size is exceeded. The default size (0) sets
    no limits to the storage size.

    QInsightConfiguration::setSyncInterval() can be used to configure how often
    the tracked events are sent to the back-end server. The API takes the value in
    seconds, while the json configuration file can be configured also with
    minutes, hours, days, and months. If sync interval is not set, events will never
    be sent to the backend and cached only in the local storage.

    QInsightConfiguration::setBatchSize() is used to minimize the overhead when
    sending, reading and writing to the storage. When synchronizing the cached
    data to back-end server, at most QInsightConfiguration::batchSize() items
    will be fetched at once from the storage and sent to back-end server. This is more
    optimal, than fetching the data one by one. The sent data will be removed
    from the storage also in batches. The process repeats, until all data is
    sent. If one batch fails, the synchronization will stop, as the next
    batches will likely also fail.

    QInsightConfiguration::setRemoteConfig and
    QInsightConfiguration::setRemoteConfigInterval() can be used to enable the
    use of remote configurations and configure how often the remote
    configurations are synced from the back-end server. The API takes the value
    in seconds, while the json configuration file can be configured also with
    minutes, hours, days, and months. If
    QInsightConfiguration::setRemoteConfigInterval() is not set, the interval
    from QInsightConfiguration::SyncInterval() is used.

    QInsightConfiguration::setCategories() allows filtering of tracked events
    based on the category used in the API calls for
    QInsightTracker::interaction() and QInsightTracker::transition() events or
    the attached property InsightCategory::category for the automatic
    QEvent::type events.

    QInsightConfiguration::setEvents() can be used to enable tracking of automatic
    events from Qt's \l{The Event System}{event system}. All valid event types
    in QEvent::Type can be used.

*/

/*!
    \qmltype InsightConfiguration
    \inqmlmodule QtInsightTracker
    \instantiates QInsightConfiguration
    \brief Provides an interface to the Qt Insight Tracker configuration.
*/

QInsightConfiguration::QInsightConfiguration(QObject *parent) : QObject(parent) { }

QInsightConfigurationPrivate::QInsightConfigurationPrivate(QObject *parent)
    : QInsightConfiguration{ parent }
{
    const auto configDir = QStandardPaths::writableLocation(QStandardPaths::AppConfigLocation);
    if (!QFileInfo::exists(configDir)) {
        QDir dir;
        if (!dir.mkpath(configDir))
            qCWarning(lcQInsightConfig) << "Cannot create settings directory" << configDir;
    }
    m_remoteConfigFile.setFileName(QLatin1String("%1/%2").arg(configDir).arg(REMOTE_CONF_FILE));
    m_settingsPath = QLatin1String("%1/%2").arg(configDir).arg(SETTINGS_FILE);

    QSettings settings(m_settingsPath, QSettings::IniFormat);
    m_hash = settings.value(SETTINGS_REMOTE_CONFIG_HASH).toByteArray();
    m_lastShutdown = settings.value(SETTINGS_LAST_SHUTDOWN, true).toBool();
    settings.setValue(SETTINGS_LAST_SHUTDOWN, false);

    connect(QCoreApplication::instance(), &QCoreApplication::aboutToQuit, this, [this] {
        QSettings(m_settingsPath, QSettings::IniFormat).setValue(SETTINGS_LAST_SHUTDOWN, true);
    });

    setStorageType(QLatin1String("SQLITE"), m_localConfig);
    setBatchSize(100, m_localConfig);
    setUserId(QString(), m_localConfig);

    loadConfig();
}

bool QInsightConfigurationPrivate::loadConfig()
{
    QString configPath = qEnvironmentVariable("QT_INSIGHT_CONFIG");
    if (configPath.isEmpty()) {
        configPath = QLatin1String(":/qtinsight.conf");
        if (!QFile::exists(configPath))
            configPath = QDir(QCoreApplication::applicationDirPath())
                                 .absoluteFilePath(DEFAULT_CONF_FILE);
        if (!QFile::exists(configPath))
            configPath = DEFAULT_CONF_FILE;
        if (!QFile::exists(configPath))
            configPath =
                    QStandardPaths::locate(QStandardPaths::GenericConfigLocation,
                                           QString::fromLatin1("QtProject/") + DEFAULT_CONF_FILE);
        if (configPath.isEmpty())
            configPath = QDir(QLibraryInfo::path(QLibraryInfo::DataPath))
                                 .absoluteFilePath(QString::fromLatin1("qtinsight/")
                                                   + DEFAULT_CONF_FILE);
        if (!QFile::exists(configPath)) {
            qCWarning(lcQInsightConfig) << "Could not find configuration file:" << DEFAULT_CONF_FILE;
            return false;
        }
    }
    QFile file(configPath);
    if (!file.exists() || !file.open(QIODevice::ReadOnly)) {
        qCWarning(lcQInsightConfig) << "Could no open configuration file" << configPath;
        return false;
    }
    qCInfo(lcQInsightConfig) << "Using configurations from:" << configPath;

    const auto data = file.readAll();

    if (!parseConfig(data, m_localConfig))
        return false;

    auto appVersion = QSettings(m_settingsPath, QSettings::IniFormat)
                              .value(SETTINGS_APPLICATION_VERSION)
                              .toString();
    if (appVersion == QCoreApplication::applicationVersion()) {
        if (m_remoteConfigFile.open(QIODevice::ReadOnly)) {
            qCInfo(lcQInsightConfig)
                    << "Using remote configurations from:" << m_remoteConfigFile.fileName();
            const auto remoteData = m_remoteConfigFile.readAll();
            m_remoteConfigFile.close();
            return parseConfig(remoteData, m_remoteConfig);
        }
    } else {
        qCDebug(lcQInsightConfig) << "Skip remote configuration from previous application version";
    }

    return true;
}

bool QInsightConfigurationPrivate::applyConfig(const QByteArray &data)
{
    if (data.isEmpty() && !m_remoteConfigFile.exists())
        return false;

    QByteArray hash = QCryptographicHash::hash(data, QCryptographicHash::Md5);
    if (hash == m_hash) {
        qCDebug(lcQInsightConfig) << "No changes to the remote configurations";
        return false;
    }
    m_hash = hash;

    QList<ConfigItem> oldItems = m_remoteConfig.keys();
    m_remoteConfig.clear();

    QSettings settings(m_settingsPath, QSettings::IniFormat);
    if (!data.isEmpty()) {
        qCDebug(lcQInsightConfig) << "New remote configuration with checksum:" << hash.toHex();
        settings.setValue(SETTINGS_REMOTE_CONFIG_HASH, hash);
        settings.setValue(SETTINGS_APPLICATION_VERSION, QCoreApplication::applicationVersion());

        qCDebug(lcQInsightConfig) << "Storing remote configuration to"
                                  << m_remoteConfigFile.fileName();
        if (m_remoteConfigFile.open(QIODevice::WriteOnly)) {
            m_remoteConfigFile.resize(0);
            m_remoteConfigFile.write(data);
            m_remoteConfigFile.close();
        } else {
            qCWarning(lcQInsightConfig)
                    << "Could not store remote configuration:" << m_remoteConfigFile.errorString();
        }
        if (!parseConfig(data, m_remoteConfig))
            qCWarning(lcQInsightConfig) << "Could not apply remote configuration";

        QList<ConfigItem> newItems = m_remoteConfig.keys();
        oldItems.removeIf([newItems](const ConfigItem &item) { return newItems.contains(item); });
    } else {
        qCDebug(lcQInsightConfig) << "Remote configuration has been removed, restore local config";
        m_remoteConfigFile.remove();
        settings.remove(SETTINGS_REMOTE_CONFIG_HASH);
    }

    // Signal any items that were changed from remote to local configs
    for (ConfigItem item : oldItems) {
        switch (item) {
        case ConfigItem::Server:
            emit serverChanged(server());
            break;
        case ConfigItem::Token:
            emit tokenChanged(token());
            break;
        case ConfigItem::DeviceModel:
            emit deviceModelChanged(deviceModel());
            break;
        case ConfigItem::DeviceVariant:
            emit deviceVariantChanged(deviceVariant());
            break;
        case ConfigItem::DeviceScreenType:
            emit deviceScreenTypeChanged(deviceScreenType());
            break;
        case ConfigItem::AppBuild:
            emit appBuildChanged(appBuild());
            break;
        case ConfigItem::Platform:
            emit platformChanged(platform());
            break;
        case ConfigItem::StorageType:
            emit storageTypeChanged(storageType());
            break;
        case ConfigItem::StoragePath:
            emit storagePathChanged(storagePath());
            break;
        case ConfigItem::StorageSize:
            emit storageSizeChanged(storageSize());
            break;
        case ConfigItem::SyncInterval:
            emit syncIntervalChanged(syncInterval());
            break;
        case ConfigItem::BatchSize:
            emit batchSizeChanged(batchSize());
            break;
        case ConfigItem::Categories:
            emit categoriesChanged(categories());
            break;
        case ConfigItem::Events:
            emit eventsChanged(events());
            break;
        case ConfigItem::UserId:
            emit userIdChanged(userId());
            break;
        case ConfigItem::RemoteConfig:
            emit remoteConfigChanged(remoteConfig());
            break;
        case ConfigItem::RemoteConfigInterval:
            emit remoteConfigIntervalChanged(remoteConfigInterval());
            break;
        }
    }

    return true;
}

bool QInsightConfigurationPrivate::parseConfig(const QByteArray &data, ConfigMap &config)
{
    if (data.isEmpty()) {
        qCDebug(lcQInsightConfig) << "Empty configuration data";
        return true;
    }

    QJsonParseError error;
    QJsonDocument doc = QJsonDocument::fromJson(data, &error);
    if (error.error != QJsonParseError::NoError || !doc.isObject()) {
        qCWarning(lcQInsightConfig) << "Invalid JSON configuration:" << error.errorString();
        return false;
    }

    const auto configObj = doc.object();
    auto value = configObj[QLatin1String("server")];
    if (!(value.isUndefined() || value.isNull()))
        setServer(value.toString(), config);

    value = configObj[QLatin1String("token")];
    if (!(value.isUndefined() || value.isNull()))
        setToken(value.toString(), config);

    value = configObj[QLatin1String("device_screen_type")];
    if (!(value.isUndefined() || value.isNull()))
        setDeviceScreenType(value.toString(), config);

    value = configObj[QLatin1String("platform")];
    if (!(value.isUndefined() || value.isNull()))
        setPlatform(value.toString(), config);

    value = configObj[QLatin1String("device_model")];
    if (!(value.isUndefined() || value.isNull()))
        setDeviceModel(value.toString(), config);

    value = configObj[QLatin1String("device_variant")];
    if (!(value.isUndefined() || value.isNull()))
        setDeviceVariant(value.toString(), config);

    value = configObj[QLatin1String("app_build")];
    if (!(value.isUndefined() || value.isNull()))
        setAppBuild(value.toString(), config);

    value = configObj[QLatin1String("storage")];
    if (!(value.isUndefined() || value.isNull()))
        setStorageType(value.toString(), config);

    value = configObj[QLatin1String("storage_path")];
    if (!(value.isUndefined() || value.isNull()))
        setStoragePath(value.toString(), config);

    value = configObj[QLatin1String("storage_size")];
    if (!(value.isUndefined() || value.isNull()))
        setStorageSize(value.toInt(), config);

    const auto syncObject = configObj[QLatin1String("sync")].toObject();
    if (!syncObject.isEmpty()) {
        value = syncObject[QLatin1String("max_batch_size")];
        if (!(value.isUndefined() || value.isNull()))
            setBatchSize(value.toInt(), config);

        const QJsonObject syncInterval = syncObject[(QLatin1String("interval"))].toObject();
        if (!syncInterval.isEmpty())
            setSyncInterval(intervalToSec(syncInterval), config);
    }

    const auto remoteConfigObject = configObj[QLatin1String("sync_config")].toObject();
    if (!remoteConfigObject.isEmpty()) {
        value = remoteConfigObject[QLatin1String("enabled")];
        if (!(value.isUndefined() || value.isNull()))
            setRemoteConfig(value.toBool(true), config);

        const QJsonObject syncInterval = remoteConfigObject[(QLatin1String("interval"))].toObject();
        if (!syncInterval.isEmpty())
            setRemoteConfigInterval(intervalToSec(syncInterval), config);
    }

    value = configObj[QLatin1String("categories")];
    if (!(value.isUndefined() || value.isNull())) {
        QStringList categories;
        const auto array = value.toArray();
        for (const auto &category : array)
            categories.push_back(category.toString());
        setCategories(categories, config);
    }

    value = configObj[QLatin1String("events")];
    if (!(value.isUndefined() || value.isNull())) {
        QStringList events;
        const auto array = value.toArray();
        for (const auto &event : array)
            events.push_back(event.toString());
        setEvents(events, config);
    }

    value = configObj[SETTINGS_USER_ID];
    if (!(value.isUndefined() || value.isNull()))
        setUserId(value.toString(), config);

    return true;
}

QDateTime QInsightConfigurationPrivate::lastSync() const
{
    const auto v = QSettings(m_settingsPath, QSettings::IniFormat).value(SETTINGS_LAST_SYNC_TIME);
    if (!v.isNull())
        return v.toDateTime();

    return {};
}

void QInsightConfigurationPrivate::setLastSync(const QDateTime &time)
{
    QSettings(m_settingsPath, QSettings::IniFormat).setValue(SETTINGS_LAST_SYNC_TIME, time);
}

bool QInsightConfigurationPrivate::lastShutdown() const
{
    return m_lastShutdown;
}

/*!
    \qmlproperty bool InsightConfiguration::valid
    This property holds whether the configuration is valid.
    \sa QInsightConfiguration::isValid
 */

/*!
    \fn bool QInsightConfiguration::isValid()
    \return true if configuration is valid.
 */
bool QInsightConfigurationPrivate::isValid()
{
    // server address is mandatory when sync is enabled or caching is disabled
    if ((syncInterval() > 0 || storageType().isEmpty()) && server().isEmpty()) {
        qCWarning(lcQInsightConfig) << "Missing server address";
        return false;
    }

    // token is always mandatory
    if (token().isEmpty()) {
        qCWarning(lcQInsightConfig) << "missing token";
        return false;
    }

    return true;
}

/*!
    \qmlproperty string InsightConfiguration::server
    This property holds the back-end server address.
    \sa QInsightConfiguration::server
 */

/*!
    \fn QString QInsightConfiguration::server() const
    \return current back-end server address.
 */
QString QInsightConfigurationPrivate::server() const
{
    if (m_remoteConfig.contains(Server))
        return m_remoteConfig[Server].toString();
    return m_localConfig[Server].toString();
}

/*!
    \fn void QInsightConfiguration::setServer(const QString &server)
    Set server address to \a server.
 */
void QInsightConfigurationPrivate::setServer(const QString &server)
{
    setServer(server, m_localConfig);
}

void QInsightConfigurationPrivate::setServer(const QString &aServer, ConfigMap &config)
{
    if (aServer.startsWith(QLatin1String("http"))) {
        qCWarning(lcQInsightConfig) << "Invalid server address" << aServer;
        return;
    }

    config[Server] = aServer;
    emit serverChanged(server());
}

/*!
    \qmlproperty string InsightConfiguration::token
    This property holds the server token.
    \sa QInsightConfigurationPrivate::token
*/

/*!
    \fn QString QInsightConfiguration::token() const
    \return current server token.
 */
QString QInsightConfigurationPrivate::token() const
{
    if (m_remoteConfig.contains(Token))
        return m_remoteConfig[Token].toString();
    return m_localConfig[Token].toString();
}

/*!
    \fn void QInsightConfiguration::setToken(const QString &token)
    Set server token to \a token.
 */
void QInsightConfigurationPrivate::setToken(const QString &token)
{
    setToken(token, m_localConfig);
}

void QInsightConfigurationPrivate::setToken(const QString &aToken, ConfigMap &config)
{
    config[Token] = aToken;
    emit tokenChanged(token());
}

/*!
    \qmlproperty string InsightConfiguration::deviceModel
    This property holds the device model.
    \sa QInsightConfigurationPrivate::deviceModel
*/

/*!
    \fn QString QInsightConfiguration::deviceModel() const
    \return current device model.
 */
QString QInsightConfigurationPrivate::deviceModel() const
{
    if (m_remoteConfig.contains(DeviceModel))
        return m_remoteConfig[DeviceModel].toString();
    return m_localConfig[DeviceModel].toString();
}

/*!
    \fn void QInsightConfiguration::setDeviceModel(const QString &deviceModel)
    Set device model to \a deviceModel.
 */
void QInsightConfigurationPrivate::setDeviceModel(const QString &deviceModel)
{
    setDeviceModel(deviceModel, m_localConfig);
}

void QInsightConfigurationPrivate::setDeviceModel(const QString &aDeviceModel, ConfigMap &config)
{
    config[DeviceModel] = aDeviceModel;
    emit deviceModelChanged(deviceModel());
}

/*!
    \qmlproperty string InsightConfiguration::deviceVariant
    This property holds the device variant.
    \sa QInsightConfigurationPrivate::deviceVariant
*/

/*!
    \fn QString QInsightConfiguration::deviceVariant() const
    \return current device variant.
 */
QString QInsightConfigurationPrivate::deviceVariant() const
{
    if (m_remoteConfig.contains(DeviceVariant))
        return m_remoteConfig[DeviceVariant].toString();
    return m_localConfig[DeviceVariant].toString();
}

/*!
    \fn void QInsightConfiguration::setDeviceVariant(const QString &deviceVariant)
    Set device variant to \a deviceVariant.
 */
void QInsightConfigurationPrivate::setDeviceVariant(const QString &deviceVariant)
{
    setDeviceVariant(deviceVariant, m_localConfig);
}

void QInsightConfigurationPrivate::setDeviceVariant(const QString &aDeviceVariant,
                                                    ConfigMap &config)
{
    config[DeviceVariant] = aDeviceVariant;
    emit deviceVariantChanged(deviceVariant());
}

/*!
    \qmlproperty string InsightConfiguration::deviceScreenType
    This property holds the screen type.
    \sa QInsightConfigurationPrivate::deviceScreenType
*/

/*!
    \fn QString QInsightConfiguration::deviceScreenType() const
    \return current screen type.
 */
QString QInsightConfigurationPrivate::deviceScreenType() const
{
    if (m_remoteConfig.contains(DeviceScreenType))
        return m_remoteConfig[DeviceScreenType].toString();
    return m_localConfig[DeviceScreenType].toString();
}

/*!
    \fn void QInsightConfiguration::setDeviceScreenType(const QString &deviceScreenType)
    Set device screen type to \a deviceScreenType.
 */
void QInsightConfigurationPrivate::setDeviceScreenType(const QString &deviceScreenType)
{
    setDeviceScreenType(deviceScreenType, m_localConfig);
}

void QInsightConfigurationPrivate::setDeviceScreenType(const QString &aDeviceScreenType,
                                                       ConfigMap &config)
{
    if (aDeviceScreenType != QLatin1String("TOUCH")
        && aDeviceScreenType != QLatin1String("NON_TOUCH")) {
        qCWarning(lcQInsightConfig)
                << "Invalid screen type is specified, possible values are: TOUCH, NON_TOUCH";
        return;
    }

    config[DeviceScreenType] = aDeviceScreenType;
    emit deviceScreenTypeChanged(deviceScreenType());
}

/*!
    \qmlproperty string InsightConfiguration::appBuild
    This property holds the application's build version.
    \sa QInsightConfiguration::appBuild
*/

/*!
    \fn QString QInsightConfiguration::appBuild() const
    \return current application's build version.
 */
QString QInsightConfigurationPrivate::appBuild() const
{
    if (m_remoteConfig.contains(AppBuild))
        return m_remoteConfig[AppBuild].toString();
    return m_localConfig[AppBuild].toString();
}

/*!
    \fn void QInsightConfiguration::setAppBuild(const QString &appBuild)
    Set application's build version \a appBuild.
 */
void QInsightConfigurationPrivate::setAppBuild(const QString &appBuild)
{
    setAppBuild(appBuild, m_localConfig);
}

void QInsightConfigurationPrivate::setAppBuild(const QString &aAppBuild, ConfigMap &config)
{
    config[AppBuild] = aAppBuild;
    emit appBuildChanged(appBuild());
}

/*!
    \qmlproperty string InsightConfiguration::platform
    This property holds the platform.
    \sa QInsightConfigurationPrivate::platform
*/

/*!
    \fn QString QInsightConfiguration::platform() const
    \return current platform.
 */
QString QInsightConfigurationPrivate::platform() const
{
    if (m_remoteConfig.contains(Platform))
        return m_remoteConfig[Platform].toString();
    return m_localConfig[Platform].toString();
}

/*!
    \fn void QInsightConfiguration::setPlatform(const QString &platform)
    Set platform to \a platform
 */
void QInsightConfigurationPrivate::setPlatform(const QString &platform)
{
    setPlatform(platform, m_localConfig);
}

void QInsightConfigurationPrivate::setPlatform(const QString &aPlatform, ConfigMap &config)
{
    if (!SNOWPLOW_PLATFORMS.contains(aPlatform)) {
        qCWarning(lcQInsightConfig)
                << "Invalid platform is specified, possible values are:" << SNOWPLOW_PLATFORMS;
        return;
    }

    config[Platform] = aPlatform;
    emit platformChanged(platform());
}

/*!
    \qmlproperty string InsightConfiguration::storageType
    This property holds the storage type.
    \sa QInsightConfiguration::storageType
*/

/*!
    \fn QString QInsightConfiguration::storageType() const
    \return current storage type.
 */
QString QInsightConfigurationPrivate::storageType() const
{
    if (m_remoteConfig.contains(StorageType))
        return m_remoteConfig[StorageType].toString();
    return m_localConfig[StorageType].toString();
}

/*!
    \fn void QInsightConfiguration::setStorageType(const QString &storageType)
    \brief Set storage type to \a storageType.
 */
void QInsightConfigurationPrivate::setStorageType(const QString &storageType)
{
    setStorageType(storageType, m_localConfig);
}

void QInsightConfigurationPrivate::setStorageType(const QString &aStorageType, ConfigMap &config)
{
    config[StorageType] = aStorageType;
    emit storageTypeChanged(storageType());
}

/*!
    \qmlproperty string InsightConfiguration::storagePath
    This property holds the storage path.
    \sa QInsightConfiguration::storagePath
*/

/*!
    \fn QString QInsightConfiguration::storagePath() const
    \return current storage path.
 */
QString QInsightConfigurationPrivate::storagePath() const
{
    if (m_remoteConfig.contains(StoragePath))
        return m_remoteConfig[StoragePath].toString();
    return m_localConfig[StoragePath].toString();
}

/*!
    \fn void QInsightConfiguration::setStoragePath(const QString &storagePath)
    Set storage path to \a storagePath.
 */
void QInsightConfigurationPrivate::setStoragePath(const QString &storagePath)
{
    setStoragePath(storagePath, m_localConfig);
}

void QInsightConfigurationPrivate::setStoragePath(const QString &aStoragePath, ConfigMap &config)
{
    config[StoragePath] = aStoragePath;
    emit storagePathChanged(storagePath());
}

/*!
    \qmlproperty int InsightConfiguration::storageSize
    This property holds the storage size.
    \sa QInsightConfiguration::storageSize
*/

/*!
    \fn int QInsightConfiguration::storageSize() const
    \return current storage size.
 */
int QInsightConfigurationPrivate::storageSize() const
{
    if (m_remoteConfig.contains(StorageSize))
        return m_remoteConfig[StorageSize].toInt();
    return m_localConfig[StorageSize].toInt();
}

/*!
    \fn void QInsightConfiguration::setStorageSize(int storageSize)
    Set storage size to \a storageSize.
 */
void QInsightConfigurationPrivate::setStorageSize(int storageSize)
{
    setStorageSize(storageSize, m_localConfig);
}

void QInsightConfigurationPrivate::setStorageSize(int aStorageSize, ConfigMap &config)
{
    config[StorageSize] = aStorageSize;
    emit storageSizeChanged(storageSize());
}

/*!
    \qmlproperty int InsightConfiguration::syncInterval
    This property holds the sync interval in seconds.
    \sa QInsightConfiguration::syncInterval
*/

/*!
    \fn int QInsightConfiguration::syncInterval() const
    \return current sync interval in seconds.
 */

int QInsightConfigurationPrivate::syncInterval() const
{
    if (m_remoteConfig.contains(SyncInterval))
        return m_remoteConfig[SyncInterval].toInt();
    return m_localConfig[SyncInterval].toInt();
}

/*!
    \fn void QInsightConfiguration::setSyncInterval(int syncInterval)
    Set sync interval to \a syncInterval seconds.
 */
void QInsightConfigurationPrivate::setSyncInterval(int syncInterval)
{
    setSyncInterval(syncInterval, m_localConfig);
}

void QInsightConfigurationPrivate::setSyncInterval(int aSyncInterval, ConfigMap &config)
{
    config[SyncInterval] = aSyncInterval;
    emit syncIntervalChanged(syncInterval());
}

/*!
    \qmlproperty int InsightConfiguration::batchSize
    This property holds the sync batch size.
    \sa QInsightConfiguration::batchSize
*/

/*!
    \fn int QInsightConfiguration::batchSize() const
    \return current sync batch size.
 */
int QInsightConfigurationPrivate::batchSize() const
{
    if (m_remoteConfig.contains(BatchSize))
        return m_remoteConfig[BatchSize].toInt();
    return m_localConfig[BatchSize].toInt();
}

/*!
    \fn void QInsightConfiguration::setBatchSize(int batchSize)
    Set sync batch size to \a batchSize.
    Defines how many events are sent to network in one go.
 */
void QInsightConfigurationPrivate::setBatchSize(int batchSize)
{
    setBatchSize(batchSize, m_localConfig);
}

void QInsightConfigurationPrivate::setBatchSize(int aBatchSize, ConfigMap &config)
{
    config[BatchSize] = aBatchSize;
    emit batchSizeChanged(batchSize());
}

/*!
    \qmlproperty stringlist InsightConfiguration::categories
    This property holds the enabled categories.
    \sa QInsightConfiguration::categories
*/

/*!
    \fn QStringList QInsightConfiguration::categories()
    \return currently enabled categories.
 */
QStringList QInsightConfigurationPrivate::categories()
{
    if (m_remoteConfig.contains(Categories))
        return m_remoteConfig[Categories].toStringList();
    return m_localConfig[Categories].toStringList();
}

/*!
    \fn void QInsightConfiguration::setCategories(const QStringList &categories)
    Set list of enabled categories to \a categories.
 */
void QInsightConfigurationPrivate::setCategories(const QStringList &categories)
{
    setCategories(categories, m_localConfig);
}

void QInsightConfigurationPrivate::setCategories(const QStringList &aCategories, ConfigMap &config)
{
    config[Categories] = aCategories;
    emit categoriesChanged(categories());
}

/*!
    \qmlproperty stringlist InsightConfiguration::events
    This property holds the tracked event types.
    \sa QInsightConfiguration::events
*/

/*!
    \fn QStringList QInsightConfiguration::events()
    \return currently tracked events types.
 */
QStringList QInsightConfigurationPrivate::events()
{
    if (m_remoteConfig.contains(Events))
        return m_remoteConfig[Events].toStringList();
    return m_localConfig[Events].toStringList();
}

/*!
    \fn void QInsightConfiguration::setEvents(const QStringList &events)
    Set list of tracked event types to \a events.
    All valid event types in QEvent::Type can be used.
 */
void QInsightConfigurationPrivate::setEvents(const QStringList &events)
{
    setEvents(events, m_localConfig);
}

void QInsightConfigurationPrivate::setEvents(const QStringList &aEvents, ConfigMap &config)
{
    config[Events] = aEvents;
    emit eventsChanged(events());
}

/*!
    \qmlproperty string InsightConfiguration::userId
    This property holds the user identifier used in the tracked events.
    \sa QInsightConfiguration::userId
*/

/*!
    \fn QString QInsightConfiguration::userId()
    \return current user identifier used in the tracked events.
 */
QString QInsightConfigurationPrivate::userId()
{
    if (m_remoteConfig.contains(UserId))
        return m_remoteConfig[UserId].toString();
    return m_localConfig[UserId].toString();
}

/*!
    \fn void QInsightConfiguration::setUserId(const QString &userId)
    Set user identifier to \a userId.
    If \a userId is empty, a generated random UUID will be used.
 */
void QInsightConfigurationPrivate::setUserId(const QString &userId)
{
    setUserId(userId, m_localConfig);
}

void QInsightConfigurationPrivate::setUserId(const QString &aUserId, ConfigMap &config)
{
    auto uuid = aUserId;

    if (uuid.isEmpty()) {
        QSettings globalSettings(QStringLiteral("QtProject"),
                                 QStringLiteral("InsightTrackerGlobal"));
        const auto v = globalSettings.value(SETTINGS_USER_ID);
        if (v.isNull()) {
            qCDebug(lcQInsightConfig) << "Generating new user id.";
            uuid = QUuid::createUuid().toString(QUuid::StringFormat::WithoutBraces);
            globalSettings.setValue(SETTINGS_USER_ID, uuid);
        } else {
            uuid = v.toString();
            Q_ASSERT(!uuid.isEmpty());
        }
    }

    config[UserId] = uuid;
    emit userIdChanged(userId());
}

/*!
    \qmlproperty bool InsightConfiguration::remoteConfig
    This property holds whether the remote configuration sync
    is enabled.

    By default, this property is \c false.
    \sa QInsightConfiguration::remoteConfig
*/

/*!
    \fn bool QInsightConfiguration::remoteConfig() const
    \return true if remote configuration sync is enabled.
 */
bool QInsightConfigurationPrivate::remoteConfig() const
{
    if (m_remoteConfig.contains(RemoteConfig))
        return m_remoteConfig[RemoteConfig].toBool();
    return m_localConfig[RemoteConfig].toBool();
}

/*!
    \fn void QInsightConfiguration::setRemoteConfig(bool enabled)
    Set remote configuration sync state to \a enabled.
 */
void QInsightConfigurationPrivate::setRemoteConfig(bool enabled)
{
    setRemoteConfig(enabled, m_localConfig);
}

void QInsightConfigurationPrivate::setRemoteConfig(bool enabled, ConfigMap &config)
{
    config[RemoteConfig] = enabled;
    emit remoteConfigChanged(remoteConfig());
}

/*!
    \qmlproperty bool InsightConfiguration::remoteConfigInterval
    This property holds the remote configuration sync interval in seconds.
    \sa QInsightConfiguration::remoteConfigInterval
*/

/*!
    \fn int QInsightConfiguration::remoteConfigInterval() const
    \return current remote configuration sync interval in seconds.
 */

int QInsightConfigurationPrivate::remoteConfigInterval() const
{
    if (m_remoteConfig.contains(RemoteConfigInterval))
        return m_remoteConfig[RemoteConfigInterval].toInt();
    return m_localConfig[RemoteConfigInterval].toInt();
}

/*!
    \fn void QInsightConfiguration::setRemoteConfigInterval(int syncInterval)
    Set remote configuration sync interval to \a syncInterval seconds.
 */
void QInsightConfigurationPrivate::setRemoteConfigInterval(int syncInterval)
{
    setRemoteConfigInterval(syncInterval, m_localConfig);
}

void QInsightConfigurationPrivate::setRemoteConfigInterval(int syncInterval, ConfigMap &config)
{
    config[RemoteConfigInterval] = syncInterval;
    emit remoteConfigIntervalChanged(remoteConfigInterval());
}
