// Copyright (C) 2022 The Qt Company Ltd.
// SPDX-License-Identifier: LicenseRef-Qt-Commercial

#include <QtInsightTrackerQml/private/qinsightqmlconfiguration_p.h>
#include <QtInsightTracker/private/qinsighttracker_p.h>

QInsightQmlConfiguration::QInsightQmlConfiguration(QObject *parent)
    : QInsightConfiguration{ parent }, m_config(InsightTrackerImpl::instance().configuration())
{
}

bool QInsightQmlConfiguration::isValid()
{
    return m_config->isValid();
}

QString QInsightQmlConfiguration::server() const
{
    return m_config->server();
}

void QInsightQmlConfiguration::setServer(const QString &server)
{
    m_config->setServer(server);
}

QString QInsightQmlConfiguration::token() const
{
    return m_config->token();
}

void QInsightQmlConfiguration::setToken(const QString &token)
{
    m_config->setToken(token);
}

QString QInsightQmlConfiguration::deviceModel() const
{
    return m_config->deviceModel();
}

void QInsightQmlConfiguration::setDeviceModel(const QString &deviceModel)
{
    m_config->setDeviceModel(deviceModel);
}

QString QInsightQmlConfiguration::deviceVariant() const
{
    return m_config->deviceVariant();
}

void QInsightQmlConfiguration::setDeviceVariant(const QString &deviceVariant)
{
    m_config->setDeviceVariant(deviceVariant);
}

QString QInsightQmlConfiguration::deviceScreenType() const
{
    return m_config->deviceScreenType();
}

void QInsightQmlConfiguration::setDeviceScreenType(const QString &deviceScreenType)
{
    m_config->setDeviceScreenType(deviceScreenType);
}

QString QInsightQmlConfiguration::appBuild() const
{
    return m_config->appBuild();
}

void QInsightQmlConfiguration::setAppBuild(const QString &appBuild)
{
    m_config->setAppBuild(appBuild);
}

QString QInsightQmlConfiguration::platform() const
{
    return m_config->platform();
}

void QInsightQmlConfiguration::setPlatform(const QString &platform)
{
    m_config->setPlatform(platform);
}

QString QInsightQmlConfiguration::storageType() const
{
    return m_config->storageType();
}

void QInsightQmlConfiguration::setStorageType(const QString &storageType)
{
    m_config->setStorageType(storageType);
}

QString QInsightQmlConfiguration::storagePath() const
{
    return m_config->storagePath();
}

void QInsightQmlConfiguration::setStoragePath(const QString &storagePath)
{
    m_config->setStoragePath(storagePath);
}

int QInsightQmlConfiguration::storageSize() const
{
    return m_config->storageSize();
}

void QInsightQmlConfiguration::setStorageSize(int storageSize)
{
    m_config->setStorageSize(storageSize);
}

int QInsightQmlConfiguration::syncInterval() const
{
    return m_config->syncInterval();
}

void QInsightQmlConfiguration::setSyncInterval(int syncInterval)
{
    m_config->setSyncInterval(syncInterval);
}

int QInsightQmlConfiguration::batchSize() const
{
    return m_config->batchSize();
}

void QInsightQmlConfiguration::setBatchSize(int batchSize)
{
    m_config->setBatchSize(batchSize);
}

QStringList QInsightQmlConfiguration::categories()
{
    return m_config->categories();
}

void QInsightQmlConfiguration::setCategories(const QStringList &categories)
{
    m_config->setCategories(categories);
}

QStringList QInsightQmlConfiguration::events()
{
    return m_config->events();
}

void QInsightQmlConfiguration::setEvents(const QStringList &events)
{
    m_config->setEvents(events);
}

QString QInsightQmlConfiguration::userId()
{
    return m_config->userId();
}

void QInsightQmlConfiguration::setUserId(const QString &userId)
{
    m_config->setUserId(userId);
}

bool QInsightQmlConfiguration::remoteConfig() const
{
    return m_config->remoteConfig();
}

void QInsightQmlConfiguration::setRemoteConfig(bool enabled)
{
    m_config->setRemoteConfig(enabled);
}

int QInsightQmlConfiguration::remoteConfigInterval() const
{
    return m_config->remoteConfigInterval();
}

void QInsightQmlConfiguration::setRemoteConfigInterval(int syncInterval)
{
    m_config->setRemoteConfigInterval(syncInterval);
}
