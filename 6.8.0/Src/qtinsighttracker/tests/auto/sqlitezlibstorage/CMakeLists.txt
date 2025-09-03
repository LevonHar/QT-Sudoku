# Copyright (C) 2022 The Qt Company Ltd.
# SPDX-License-Identifier: LicenseRef-Qt-Commercial

file(GLOB_RECURSE test_data_glob
    RELATIVE ${CMAKE_CURRENT_SOURCE_DIR}
    ../testdata/*)
list(APPEND test_data ${test_data_glob})

qt_internal_add_test(tst_sqlitezlibstorage
    SOURCES
        tst_sqlitezlibstorage.cpp
    LIBRARIES
        Qt::InsightTrackerPrivate
    TESTDATA
        ${test_data}
    BUILTIN_TESTDATA
)
