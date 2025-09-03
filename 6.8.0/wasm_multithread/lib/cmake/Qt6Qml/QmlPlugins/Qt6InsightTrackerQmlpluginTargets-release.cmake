#----------------------------------------------------------------
# Generated CMake target import file for configuration "Release".
#----------------------------------------------------------------

# Commands may need to know the format version.
set(CMAKE_IMPORT_FILE_VERSION 1)

# Import target "Qt6::InsightTrackerQmlplugin" for configuration "Release"
set_property(TARGET Qt6::InsightTrackerQmlplugin APPEND PROPERTY IMPORTED_CONFIGURATIONS RELEASE)
set_target_properties(Qt6::InsightTrackerQmlplugin PROPERTIES
  IMPORTED_LINK_INTERFACE_LANGUAGES_RELEASE "CXX"
  IMPORTED_LOCATION_RELEASE "${_IMPORT_PREFIX}/qml/QtInsightTracker/libinsighttrackerqmlplugin.a"
  )

list(APPEND _cmake_import_check_targets Qt6::InsightTrackerQmlplugin )
list(APPEND _cmake_import_check_files_for_Qt6::InsightTrackerQmlplugin "${_IMPORT_PREFIX}/qml/QtInsightTracker/libinsighttrackerqmlplugin.a" )

# Import target "Qt6::InsightTrackerQmlplugin_init" for configuration "Release"
set_property(TARGET Qt6::InsightTrackerQmlplugin_init APPEND PROPERTY IMPORTED_CONFIGURATIONS RELEASE)
set_target_properties(Qt6::InsightTrackerQmlplugin_init PROPERTIES
  IMPORTED_COMMON_LANGUAGE_RUNTIME_RELEASE ""
  IMPORTED_OBJECTS_RELEASE "${_IMPORT_PREFIX}/qml/QtInsightTracker/objects-Release/InsightTrackerQmlplugin_init/InsightTrackerQmlplugin_init.cpp.o"
  )

list(APPEND _cmake_import_check_targets Qt6::InsightTrackerQmlplugin_init )
list(APPEND _cmake_import_check_files_for_Qt6::InsightTrackerQmlplugin_init "${_IMPORT_PREFIX}/qml/QtInsightTracker/objects-Release/InsightTrackerQmlplugin_init/InsightTrackerQmlplugin_init.cpp.o" )

# Commands beyond this point should not need to know the version.
set(CMAKE_IMPORT_FILE_VERSION)
