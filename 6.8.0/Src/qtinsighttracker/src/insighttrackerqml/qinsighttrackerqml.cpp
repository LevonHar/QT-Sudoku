// Copyright (C) 2022 The Qt Company Ltd.
// SPDX-License-Identifier: LicenseRef-Qt-Commercial

#include <QtInsightTracker/QInsightConfiguration>
#include <QtInsightTracker/private/qinsighttracker_p.h>
#include <QtInsightTrackerQml/private/qinsightcategory_p.h>
#include <QtInsightTrackerQml/private/qinsighttrackerqml_p.h>
#include <QtCore/QCoreApplication>
#include <QtCore/QFile>
#include <QtCore/QFileInfo>
#include <QtCore/QJsonDocument>
#include <QtCore/QJsonObject>
#include <QtCore/QLoggingCategory>

Q_LOGGING_CATEGORY(lcInsightQml, "qt.insight.qml", QtWarningMsg)

/*!
    \qmltype InsightTracker
    \inqmlmodule QtInsightTracker
    \instantiates QInsightTracker
    \brief Provides an interface to the Qt Insight Tracker.
*/

/*!
    \qmltype InsightCategory
    \inqmlmodule QtInsightTracker
    \brief Attaching type for category property.
*/

/*!
    \qmlattachedproperty string InsightCategory::category
    This attached property holds a category name. The property can be attached to
    any QML component and used to filter events with QInsightConfiguration::setCategories().
*/


QInsightTrackerQml::QInsightTrackerQml()
{
    InsightTrackerImpl::instance();
}

QInsightTrackerQml::~QInsightTrackerQml()
{
    InsightTrackerImpl::instance().setCategoryFilter(nullptr);
}

/*!
    \qmlmethod InsightTracker::interaction(string name, string category)
    Send a interaction event \a name.
    The optional \a category parameter can be used to filter tracking of the events.
    \sa QInsightConfiguration::setCategories
*/
void QInsightTrackerQml::interaction(const QString &name, const QString &category) const
{
    InsightTrackerImpl::instance().sendClickEvent(name, category);
}

/*!
    \qmlmethod InsightTracker::interaction(string name, const QString &contextKey, double contextValue, string category)
    Send a interaction event \a name with additional context data.
    Context data can be sent as a key/value pair in \a contextKey and \a contextValue.
    The optional \a category parameter can be used to filter tracking of the events.
    \sa QInsightConfiguration::setCategories
*/
void QInsightTrackerQml::interaction(const QString &name, const QString &contextKey,
                                     double contextValue, const QString &category) const
{
    InsightTrackerImpl::instance().sendClickEvent(
            name, category, InsightTracker::ContextDataDouble{ contextKey, contextValue });
}

/*!
    \qmlmethod InsightTracker::transition(string name)
    Send a transition event \a name.
    Use transition events to track the current state of the UI. Transition
    events can be sent whenever your application changes UI views or states, or
    whenever there are other UI flow changes such as dialog and notification
    pop-ups.
*/
void QInsightTrackerQml::transition(const QString &name) const
{
    InsightTrackerImpl::instance().sendScreenView(name);
}

/*!
    \qmlmethod InsightTracker::transition(string name, const QString &contextKey, double contextValue)
    Send a transition event \a name with additional context data.
    Context data can be sent as a key/value pair in \a contextKey and \a contextValue.
    Use transition events to track the current state of the UI. Transition
    events can be sent whenever your application changes UI views or states, or
    whenever there are other UI flow changes such as dialog and notification
    pop-ups.
*/
void QInsightTrackerQml::transition(const QString &name, const QString &contextKey,
                                    double contextValue) const
{
    InsightTrackerImpl::instance().sendScreenView(
            name, InsightTracker::ContextDataDouble{ contextKey, contextValue });
}

/*!
    \qmlmethod InsightTracker::dimensionData(const QString &key, double value)
    Send custom dimension data in \a key / \a value pair.
*/
void QInsightTrackerQml::dimensionData(const QString &key, QString value) const
{
    InsightTrackerImpl::instance().sendDimensionData(InsightTracker::DimensionData{ key, value });
}

/*!
    \qmlmethod InsightTracker::clearCache()
    Clear all events from the local cache.
*/
void QInsightTrackerQml::clearCache()
{
    InsightTrackerImpl::instance().clearCache();
}

/*!
    \qmlmethod InsightTracker::startNewSession()
    \brief Start a new session
    A new session id is generated and then used in all subsequent events.
*/
void QInsightTrackerQml::startNewSession()
{
    InsightTrackerImpl::instance().startNewSession();
}

/*!
    \qmlproperty bool InsightTracker::enabled
    This property can be used to enable and disable the tracker.
*/

bool QInsightTrackerQml::isEnabled() const
{
    return InsightTrackerImpl::instance().isEnabled();
}

void QInsightTrackerQml::setEnabled(bool enabled)
{
    if (enabled != InsightTrackerImpl::instance().isEnabled()) {
        InsightTrackerImpl::instance().setEnabled(enabled);
        if (enabled)
            InsightTrackerImpl::instance().setCategoryFilter(this);

        emit enabledChanged(enabled);
    }
}

QString QInsightTrackerQml::objectCategory(QObject *receiver) const
{
    QInsightCategoryAttached *attached =
            qobject_cast<QInsightCategoryAttached*>(qmlAttachedPropertiesObject<QInsightCategory>(receiver, false));
    if (attached)
        return attached->category();

    return QString();
}
