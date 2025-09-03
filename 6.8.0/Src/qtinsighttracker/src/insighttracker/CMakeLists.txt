# Copyright (C) 2022 The Qt Company Ltd.
# SPDX-License-Identifier: LicenseRef-Qt-Commercial

set(CMAKE_AUTOMOC ON)

qt_internal_add_module(InsightTracker
    QMAKE_MODULE_CONFIG moc
    EXCEPTIONS
    SOURCES
        qinsightconfiguration.cpp qinsightconfiguration.h qinsightconfiguration_p.h
        qinsighttracker.cpp qinsighttracker.h qinsighttracker_p.h qinsighttracker_p_p.h
        qtinsighttracker_global.h
        qtinsighttrackerexports.h
        qinsightreporter.cpp qinsightreporter_p.h
        qinsighteventfilter.cpp qinsighteventfilter_p.h qinsightcategoryfilter_p.h
        qinsightstorage_p.h
        qtinsight.conf
    DEFINES
        QT_BUILD_INSIGHTTRACKER_LIB
        QT_NO_CAST_FROM_ASCII
        QT_NO_CAST_FROM_BYTEARRAY
        QT_NO_CAST_TO_ASCII
        QT_NO_URL_CAST_FROM_STRING
    PUBLIC_LIBRARIES
        Qt::Core
        Qt::Gui
        Qt::Network
)

qt_internal_extend_target(InsightTracker
    CONDITION
        QT_FEATURE_sql
    SOURCES
        qsqlitestorage.cpp qsqlitestorage_p.h
    PUBLIC_LIBRARIES
        Qt::Sql
)

qt_internal_extend_target(InsightTracker
    CONDITION
        QT_FEATURE_sql_zlib
    SOURCES
        qsqlitezlibstorage.cpp qsqlitezlibstorage_p.h
    PUBLIC_LIBRARIES
        WrapSystemZLIB::WrapSystemZLIB
)

qt_internal_extend_target(InsightTracker
    CONDITION
        QT_FEATURE_sql_zstd
    SOURCES
        qsqlitezstdstorage.cpp qsqlitezstdstorage_p.h
    PUBLIC_LIBRARIES
        WrapZSTD::WrapZSTD
)

qt_path_join(conf_install_dir ${QT_INSTALL_DIR} ${INSTALL_DATADIR} qtinsight )
qt_copy_or_install(FILES qtinsight.conf DESTINATION ${conf_install_dir})

qt_internal_add_docs(InsightTracker
    doc/qtinsighttracker.qdocconf
)

if (APPLE)
    qt_internal_set_apple_privacy_manifest(InsightTracker
        "${CMAKE_CURRENT_SOURCE_DIR}/PrivacyInfo.xcprivacy")
endif()
