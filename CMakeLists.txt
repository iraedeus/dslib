cmake_minimum_required(VERSION 3.10)
project(DataStructuresLib C)

set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED ON)

add_library(dslib STATIC
    src/stack.c
)

target_include_directories(dslib PUBLIC 
    ${CMAKE_CURRENT_SOURCE_DIR}/include
)

add_subdirectory(examples)

enable_testing()
add_subdirectory(tests)
