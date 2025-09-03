# Copyright (C) 2022 The Qt Company Ltd.
# SPDX-License-Identifier: LicenseRef-Qt-Commercial

add_subdirectory(cmake)
add_subdirectory(qinsightconfiguration)
add_subdirectory(qinsighteventfilter)
if(QT_FEATURE_sql)
    add_subdirectory(sqlitestorage)
endif()
if(QT_FEATURE_sql_zlib)
    add_subdirectory(sqlitezlibstorage)
endif()
if(QT_FEATURE_sql_zstd)
    add_subdirectory(sqlitezstdstorage)
endif()
