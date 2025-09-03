# Copyright (C) 2022 The Qt Company Ltd.
# SPDX-License-Identifier: LicenseRef-Qt-Commercial

file(GLOB_RECURSE test_data_glob
    RELATIVE ${CMAKE_CURRENT_SOURCE_DIR}
    ../../auto/testdata/*)
list(APPEND test_data ${test_data_glob})

qt_internal_add_test(tst_storage
    SOURCES
        tst_storage.cpp
    LIBRARIES
        Qt::InsightTrackerPrivate
    TESTDATA
        ${test_data}
    BUILTIN_TESTDATA
)
