cmake_minimum_required(VERSION 3.10.0)
project(c-utillib VERSION 0.1.0 LANGUAGES C)

add_executable(c_utillib main.c)

include(CTest)
enable_testing()