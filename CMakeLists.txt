cmake_minimum_required(VERSION 3.21)
project(my-keybinds VERSION 1.0.0)

# ПРОВЕРИТЬ: путь к Geode SDK в вашей версии (переменная окружения GEODE_SDK)
if (NOT DEFINED ENV{GEODE_SDK})
    message(FATAL_ERROR "Не найден Geode SDK. Установите переменную GEODE_SDK.")
endif()

set(GEODE_SDK $ENV{GEODE_SDK})
include(${GEODE_SDK}/cmake/Geode.cmake)

file(GLOB_RECURSE SOURCES src/*.cpp)
add_library(${PROJECT_NAME} SHARED ${SOURCES})

setup_geode_mod(${PROJECT_NAME})
