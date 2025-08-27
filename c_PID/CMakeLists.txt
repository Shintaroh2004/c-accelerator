cmake_minimum_required(VERSION 3.10.0)
project(c_PID VERSION 0.1.0 LANGUAGES C)

add_library(c_PID ./src/c_PID.c)
target_include_directories(c_PID PUBLIC ./include)

add_executable(c_PID_TEST "./test/c_PID_test.c")
target_link_libraries(c_PID_TEST PRIVATE c_PID)
