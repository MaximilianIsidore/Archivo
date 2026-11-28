cmake_minimum_required(VERSION 3.15)
project(MyProject LANGUAGES CXX)

set(JSON_PARSER_SRC "${CMAKE_CURRENT_SOURCE_DIR}/../../src/json/parser.cpp")
set(JSON_INCLUDE_DIR "${CMAKE_CURRENT_SOURCE_DIR}/../../include")

set(APP_SOURCES
    eg-01.cpp
    eg-02.cpp
)

foreach(src IN LISTS APP_SOURCES)
    get_filename_component(target_name "${src}" NAME_WE)
    add_executable("${target_name}" "${src}" "${JSON_PARSER_SRC}")
    target_include_directories("${target_name}" PRIVATE "${JSON_INCLUDE_DIR}")
endforeach()