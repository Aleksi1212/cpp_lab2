cmake_minimum_required(VERSION 3.14)
project(Lab2)

# Set C++ standard
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

file(GLOB STRING_STREAM_SOURCES ${CMAKE_SOURCE_DIR}/string_stream/*.cpp)
add_executable(string_stream ${STRING_STREAM_SOURCES})

file(GLOB FILE_SYSTEM_SOURCES ${CMAKE_SOURCE_DIR}/file_system/*.cpp)
add_executable(file_system ${FILE_SYSTEM_SOURCES})