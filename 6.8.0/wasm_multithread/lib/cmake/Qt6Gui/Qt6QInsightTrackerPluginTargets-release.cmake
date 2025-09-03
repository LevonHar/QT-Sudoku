#----------------------------------------------------------------
# Generated CMake target import file for configuration "Release".
#----------------------------------------------------------------

# Commands may need to know the format version.
set(CMAKE_IMPORT_FILE_VERSION 1)

# Import target "Qt6::QInsightTrackerPlugin" for configuration "Release"
set_property(TARGET Qt6::QInsightTrackerPlugin APPEND PROPERTY IMPORTED_CONFIGURATIONS RELEASE)
set_target_properties(Qt6::QInsightTrackerPlugin PROPERTIES
  IMPORTED_LINK_INTERFACE_LANGUAGES_RELEASE "CXX"
  IMPORTED_LOCATION_RELEASE "${_IMPORT_PREFIX}/plugins/generic/libqinsighttracker.a"
  )

list(APPEND _cmake_import_check_targets Qt6::QInsightTrackerPlugin )
list(APPEND _cmake_import_check_files_for_Qt6::QInsightTrackerPlugin "${_IMPORT_PREFIX}/plugins/generic/libqinsighttracker.a" )

# Import target "Qt6::QInsightTrackerPlugin_init" for configuration "Release"
set_property(TARGET Qt6::QInsightTrackerPlugin_init APPEND PROPERTY IMPORTED_CONFIGURATIONS RELEASE)
set_target_properties(Qt6::QInsightTrackerPlugin_init PROPERTIES
  IMPORTED_COMMON_LANGUAGE_RUNTIME_RELEASE ""
  IMPORTED_OBJECTS_RELEASE "${_IMPORT_PREFIX}/plugins/generic/objects-Release/QInsightTrackerPlugin_init/QInsightTrackerPlugin_init.cpp.o"
  )

list(APPEND _cmake_import_check_targets Qt6::QInsightTrackerPlugin_init )
list(APPEND _cmake_import_check_files_for_Qt6::QInsightTrackerPlugin_init "${_IMPORT_PREFIX}/plugins/generic/objects-Release/QInsightTrackerPlugin_init/QInsightTrackerPlugin_init.cpp.o" )

# Commands beyond this point should not need to know the version.
set(CMAKE_IMPORT_FILE_VERSION)
