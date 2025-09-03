// Copyright (C) 2022 The Qt Company Ltd.
// SPDX-License-Identifier: LicenseRef-Qt-Commercial

#include <QtInsightTracker/QInsightConfiguration>
#include <QtInsightTracker/QInsightTracker>
#include <QtInsightTracker/private/qinsightreporter_p.h>
#include <QtInsightTracker/private/qinsighteventfilter_p.h>
#include <QtInsightTracker/private/qinsighttracker_p.h>
#include <QtCore/qthread.h>

Q_LOGGING_CATEGORY(lcInsight, "qt.insight", QtWarningMsg)

InsightTrackerImpl &InsightTrackerImpl::instance()
{
    static InsightTrackerImpl instance;
    return instance;
}

InsightTrackerImpl::InsightTrackerImpl()
{
}

InsightTrackerImpl::~InsightTrackerImpl()
{
}

void InsightTrackerImpl::init()
{
    if (!m_initialized) {
        qCInfo(lcInsight) << "Enabling Qt Insight Tracker";

        if (!m_config.isValid()) {
            qCWarning(lcInsight)
                    << "Failed to enabled Qt Insight Tracker, the configuration is not valid";
            return;
        }

        m_workerThread = new QThread();
        m_reporter = new QInsightReporter();
        m_eventFilter.reset(new QInsightEventFilter(this));

        QObject::connect(m_workerThread, &QThread::started, m_reporter, [this] {
            m_reporter->init(&m_config);
        });
        QObject::connect(m_workerThread, &QThread::finished,
                         m_reporter, [this, thread = QThread::currentThread()] {
            m_reporter->moveToThread(thread);
        });

        m_reporter->moveToThread(m_workerThread);
        m_workerThread->start();

        m_initialized = true;
    }
}

void InsightTrackerImpl::deinit()
{
    if (m_initialized) {
        qCInfo(lcInsight) << "Disabling Qt Insight Tracker";

        m_eventFilter.reset();

        m_workerThread->quit();
        m_workerThread->wait();

        delete m_workerThread;
        m_workerThread = nullptr;

        delete m_reporter;
        m_reporter = nullptr;

        m_initialized = false;
    }
}

void InsightTrackerImpl::sendScreenView(
        const QString &name, const std::optional<InsightTracker::ContextDataDouble> &context)
{
    if (m_initialized) {
        QMetaObject::invokeMethod(m_reporter, [this, name, context] {
            m_reporter->trackScreenView(name, context);
        });
    }
}

void InsightTrackerImpl::sendClickEvent(
        const QString &name, const QString &category,
        const std::optional<InsightTracker::ContextDataDouble> &context)
{
    if (m_initialized) {
        if (category.isEmpty() || InsightTrackerImpl::instance().configuration()->categories().contains(category))
            QMetaObject::invokeMethod(m_reporter, [this, name, category, context] {
                m_reporter->trackClickEvent(name, category, context);
            });
        else
            qCDebug(lcInsight) << "category filtered:" << category;
    }
}

void InsightTrackerImpl::sendEvent(
        const QString &event, const QString &object, const QString &objectName,
        const std::optional<InsightTracker::EventCoordinates> &coordinates,
        const std::optional<QString> &data)
{
    if (m_initialized) {
        QMetaObject::invokeMethod(m_reporter, [this, event, object, objectName, coordinates, data] {
            m_reporter->trackEvent(event, object, objectName, coordinates, data);
        });
    }
}

void InsightTrackerImpl::sendDimensionData(const InsightTracker::DimensionData &data) const
{
    if (m_initialized) {
        QMetaObject::invokeMethod(m_reporter, [this, data] {
            m_reporter->trackDimensionData(data);
        });
    }
}


void InsightTrackerImpl::clearCache()
{
    if (m_initialized) {
        QMetaObject::invokeMethod(m_reporter, [this] {
            m_reporter->clearCache();
        });
    }
}

void InsightTrackerImpl::startNewSession()
{
    if (m_initialized) {
        QMetaObject::invokeMethod(m_reporter, [this] {
            m_reporter->startNewSession();
        });
    }
}

bool InsightTrackerImpl::isEnabled() const
{
    return m_initialized;
}

void InsightTrackerImpl::setEnabled(bool enabled)
{
    if (enabled)
        init();
    else
        deinit();
}
QInsightConfigurationPrivate *InsightTrackerImpl::configuration()
{
    return &m_config;
}


void InsightTrackerImpl::setCategoryFilter(QInsightCategoryFilter *filter)
{
    if (m_eventFilter)
        m_eventFilter->setCategoryFilter(filter);
}


/*!
    \class QInsightTracker
    \inmodule QtInsightTracker
    \brief Control the Qt Insight Tracker and send events to the back-end server.

    QInsightTracker provides a C++ API that can be used to control the tracker
    and to send events to the back-end server.

 */

/*!
    Constructs a tracker object.
    All tracker objects share the same back-end server and configuration.
 */
QInsightTracker::QInsightTracker()
{
}

/*!
    \fn QInsightTracker::~QInsightTracker()
    \brief Destroys the tracker object and frees all allocated resources.
 */

/*!
    Send a interaction event \a name.
    The optional \a category parameter can be used to filter tracking of the events.
    \sa QInsightConfiguration::setCategories
 */
void QInsightTracker::interaction(const QString &name, const QString &category) const
{
    InsightTrackerImpl::instance().sendClickEvent(name, category);
}

/*!
    Send a interaction event \a name with additional context data.
    Context data can be sent as a key/value pair in \a contextKey and \a contextValue.
    The optional \a category parameter can be used to filter tracking of the events.
    \sa QInsightConfiguration::setCategories
 */
void QInsightTracker::interaction(const QString &name, const QString &contextKey,
                                  double contextValue, const QString &category) const
{
    InsightTrackerImpl::instance().sendClickEvent(
            name, category, InsightTracker::ContextDataDouble{ contextKey, contextValue });
}

/*!
    Send a transition event \a name.
    Use transition events to track the current state of the UI. Transition
    events can be sent whenever your application changes UI views or states, or
    whenever there are other UI flow changes such as dialog and notification
    pop-ups.
 */
void QInsightTracker::transition(const QString &name) const
{
    InsightTrackerImpl::instance().sendScreenView(name);
}

/*!
    Send a transition event \a name with additional context data.
    Context data can be sent as a key/value pair in \a contextKey and \a contextValue.
    Use transition events to track the current state of the UI. Transition
    events can be sent whenever your application changes UI views or states, or
    whenever there are other UI flow changes such as dialog and notification
    pop-ups.
 */
void QInsightTracker::transition(const QString &name, const QString &contextKey,
                                 double contextValue) const
{
    InsightTrackerImpl::instance().sendScreenView(
            name, InsightTracker::ContextDataDouble{ contextKey, contextValue });
}

/*!
    Send custom dimension data in \a key / \a value pair.
 */
void QInsightTracker::dimensionData(const QString &key, QString &value) const
{
    InsightTrackerImpl::instance().sendDimensionData(InsightTracker::DimensionData{ key, value });
}

/*!
    Clear all events from the local cache.
 */
void QInsightTracker::clearCache()
{
    InsightTrackerImpl::instance().clearCache();
}

/*!
    \brief Start a new session
    A new session id is generated and then used in all subsequent events.
 */
void QInsightTracker::startNewSession()
{
    InsightTrackerImpl::instance().startNewSession();
}

/*!
    Is tracking enabled.
    \return true if tracking is enabled
    \sa QInsightTracker::setEnabled
 */
bool QInsightTracker::isEnabled() const
{
    return InsightTrackerImpl::instance().isEnabled();
}

/*!
    Enable or disable tracking.
    \sa QInsightTracker::isEnabled
 */
void QInsightTracker::setEnabled(bool enabled)
{
    InsightTrackerImpl::instance().setEnabled(enabled);
}

/*!
    \brief Configure the tracker
    \sa QInsightConfiguration
 */
QInsightConfiguration *QInsightTracker::configuration() const
{
    return InsightTrackerImpl::instance().configuration();
}
