cmake_minimum_required(VERSION 3.22.1)
project(utcclock CXX)

# The portable logic. UTC_CLOCK_SRC_DIR is set by tests/gradle_assemble.sh, which builds a copy of this tree.
if(DEFINED ENV{UTC_CLOCK_SRC_DIR})
    set(UTC_CLOCK_SRC_DIR "$ENV{UTC_CLOCK_SRC_DIR}")
else()
    get_filename_component(UTC_CLOCK_SRC_DIR
        "${CMAKE_CURRENT_LIST_DIR}/../../../../../../src_SamsungClockReversed" ABSOLUTE)
endif()
add_subdirectory("${UTC_CLOCK_SRC_DIR}" utc_clock)

add_library(utcclock SHARED native-lib.cpp)
target_compile_features(utcclock PRIVATE cxx_std_17)
target_link_libraries(utcclock PRIVATE utc_clock)
