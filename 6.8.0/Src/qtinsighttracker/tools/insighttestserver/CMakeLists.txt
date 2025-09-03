# Copyright (C) 2023 The Qt Company Ltd.
# SPDX-License-Identifier: LicenseRef-Qt-Commercial

qt_internal_add_app(insighttestserver
    TARGET_DESCRIPTION "Simple test server for Insight back-end"
    SOURCES
        main.cpp
    DEFINES
        QT_NO_CAST_FROM_ASCII
        QT_NO_CAST_TO_ASCII
    LIBRARIES
        Qt::Core
        Qt::HttpServer
)

set_target_properties(insighttestserver PROPERTIES WIN32_EXECUTABLE FALSE)

qt_internal_add_resource(insighttestserver "assets"
    PREFIX
        "/"
    FILES
        assets/server.crt
        assets/server.key
)
