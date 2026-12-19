cmake_minimum_required(VERSION 3.21)
project(belajar VERSION 1.0.0)

add_library(${PROJECT_NAME} SHARED
    src/main.cpp
)

if (NOT DEFINED ENV{GEODE_SDK})
    message(FATAL_ERROR "Geode SDK tidak ditemukan, set env var GEODE_SDK")
else()
    message(STATUS "geode sdk ditemukan: $ENV{GEODE_SDK}")
endif()

include($ENV{GEODE_SDK/CMakeShared.cmake)
setup_geode_mod(${PROJECT_NAME})
