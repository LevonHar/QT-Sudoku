# Copyright (C) 2023 The Qt Company Ltd.
# SPDX-License-Identifier: LicenseRef-Qt-Commercial

qt_extra_definition("QT_INSIGHT_TRACKER_VERSION_STR" "\"${PROJECT_VERSION}\"" PUBLIC)
qt_extra_definition("QT_INSIGHT_TRACKER_VERSION_MAJOR" ${PROJECT_VERSION_MAJOR} PUBLIC)
qt_extra_definition("QT_INSIGHT_TRACKER_VERSION_MINOR" ${PROJECT_VERSION_MINOR} PUBLIC)
qt_extra_definition("QT_INSIGHT_TRACKER_VERSION_PATCH" ${PROJECT_VERSION_PATCH} PUBLIC)

qt_feature("sql-storage" PRIVATE
    LABEL "sql storage"
    CONDITION QT_FEATURE_sql
)

if(TARGET WrapSystemZLIB::WrapSystemZLIB)
    qt_internal_disable_find_package_global_promotion(WrapSystemZLIB::WrapSystemZLIB)
endif()
qt_find_package(WrapSystemZLIB PROVIDED_TARGETS WrapSystemZLIB::WrapSystemZLIB)

qt_feature("sql-zlib" PRIVATE
    LABEL "sql with zlib compression"
    CONDITION QT_FEATURE_sql AND WrapSystemZLIB_FOUND
)

if(TARGET WrapZSTD::WrapZSTD)
    qt_internal_disable_find_package_global_promotion(WrapZSTD::WrapZSTD)
endif()
qt_find_package(WrapZSTD 1.3
    PROVIDED_TARGETS
        WrapZSTD::WrapZSTD
        zstd::libzstd
        zstd::libzstd_static
        zstd::libzstd_shared
    MODULE_NAME insighttracker
    QMAKE_LIB zstd
)

qt_feature("sql-zstd" PRIVATE
    LABEL "sql with zstd compression"
    CONDITION QT_FEATURE_sql AND WrapZSTD_FOUND
)

qt_configure_add_summary_entry(ARGS "sql-storage")
qt_configure_add_summary_entry(ARGS "sql-zlib")
qt_configure_add_summary_entry(ARGS "sql-zstd")
