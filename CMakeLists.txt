cmake_minimum_required(VERSION 3.5)
project(colorConsole LANGUAGES CXX)
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(EXECUTABLE_SOURCES
    src/main.cpp
    src/colorConsole.cpp
    include/colorConsole.h
)
include_directories(${CMAKE_CURRENT_SOURCE_DIR}/include)
add_executable(colorConsole ${EXECUTABLE_SOURCES})
install(TARGETS colorConsole
    LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR})
