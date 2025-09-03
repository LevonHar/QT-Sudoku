# Copyright (C) 2022 The Qt Company Ltd.
# SPDX-License-Identifier: LicenseRef-Qt-Commercial

if (NOT ANDROID
        AND NOT IOS
        AND NOT WASM
        AND NOT rtems)
    if (QT_FEATURE_sql)
        add_subdirectory(insightuploader)
    endif()
    if (TARGET Qt::HttpServer AND QT_FEATURE_ssl)
        add_subdirectory(insighttestserver)
    endif()
endif()
