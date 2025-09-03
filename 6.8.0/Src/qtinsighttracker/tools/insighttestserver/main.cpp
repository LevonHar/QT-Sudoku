// Copyright (C) 2022 The Qt Company Ltd.
// SPDX-License-Identifier: LicenseRef-Qt-Commercial

#include <QtCore/QCoreApplication>
#include <QtCore/QFile>
#include <QtCore/QJsonArray>
#include <QtCore/QJsonDocument>
#include <QtCore/QJsonObject>
#include <QtCore/QMap>
#include <QtCore/QString>
#include <QtHttpServer/QHttpServer>
#include <QtHttpServer/QHttpServerResponder>
#include <QtHttpServer/QHttpServerResponse>
#include <QtNetwork/QSslCertificate>
#include <QtNetwork/QSslKey>
#include <QtNetwork/QSslServer>

std::function<void(int)> shutdown_handler;

#ifdef Q_OS_UNIX
#  include <signal.h>
void signal_handler(int signal)
{
    shutdown_handler(signal);
}
#endif

#ifdef Q_OS_WINDOWS
#include <windows.h>
BOOL WINAPI signal_handler(DWORD fdwCtrlType)
{
    if (fdwCtrlType == CTRL_C_EVENT)
        shutdown_handler(fdwCtrlType);
    return FALSE;
}
#endif

int main(int argc, char *argv[])
{
    QCoreApplication app(argc, argv);

    QString remoteConfig;
    if (argc > 1)
        remoteConfig = QString::fromLatin1(argv[1]);

    QHttpServer httpServer;
    auto statistics = new QMap<QString, int>();

    shutdown_handler = [statistics](int /*signal*/) {
        printf("captured event statistics:\n");
        for (auto i = statistics->cbegin(), end = statistics->cend(); i != end; ++i)
            printf("%s %d\n", qPrintable(i.key()), i.value());
        exit(0);
    };
#ifdef Q_OS_UNIX
    signal(SIGINT, signal_handler);
#endif
#ifdef Q_OS_WINDOWS
    SetConsoleCtrlHandler(signal_handler, TRUE);
#endif

    httpServer.route(QLatin1String("/config"), [remoteConfig]() {
        if (!remoteConfig.isEmpty()) {
            QFile file = QFile(remoteConfig);
            if (file.open(QIODevice::ReadOnly))
                return file.readAll();
        }
        return QByteArray();
    });

    httpServer.route(
            QLatin1String("/com.snowplowanalytics.snowplow/tp2"),
            [statistics](const QHttpServerRequest &request) {
                QByteArray data = request.body();
                printf("%s\n", data.constData());

                QJsonParseError error;
                auto doc = QJsonDocument::fromJson(data, &error);
                if (error.error != QJsonParseError::NoError || !doc.isObject()) {
                    printf("Invalid JSON data: (%s)\n", qPrintable(error.errorString()));
                    return QByteArray();
                }

                auto obj = doc.object();
                auto events = doc[QLatin1String("data")].toArray();
                printf("Received %lld events\n", events.size());
                for (auto event : events) {
                    auto eventDoc = QJsonDocument::fromJson(
                            event.toObject()[QLatin1String("co")].toString().toUtf8(), &error);
                    if (!eventDoc.isObject())
                        continue;

                    auto eventObject = eventDoc[QLatin1String("data")].toArray()[0].toObject();
                    auto schema = eventObject[QLatin1String("schema")].toString();
                    if (schema.startsWith(QLatin1String("iglu:io.qt/qevent/"))) {
                        QString type = eventObject[QLatin1String("data")]
                                               .toObject()[QLatin1String("type")]
                                               .toString();
                        statistics->insert(type, statistics->value(type) + 1);
                    }
                }

                return QByteArray();
            });

    QSslConfiguration conf = QSslConfiguration::defaultConfiguration();
    const auto sslCertificateChain =
            QSslCertificate::fromPath(QStringLiteral(":/assets/server.crt"));
    QFile privateKeyFile(QStringLiteral(":/assets/server.key"));
    privateKeyFile.open(QIODevice::ReadOnly);
    conf.setLocalCertificate(sslCertificateChain.front());
    conf.setPrivateKey(QSslKey(&privateKeyFile, QSsl::Rsa));
    privateKeyFile.close();
    
    auto sslserver = std::make_unique<QSslServer>();
    sslserver->setSslConfiguration(conf);
    if (!sslserver->listen() || !httpServer.bind(sslserver.get())) {
        printf("Server failed to listen on a port.\n");
        return -1;
    }
    sslserver.release();

    printf("Running on https://127.0.0.1:4430/ (Press CTRL+C to quit)\n");
    return app.exec();
}
