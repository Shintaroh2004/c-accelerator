cmake_minimum_required(VERSION 3.10.0)
project(c_search VERSION 0.1.0 LANGUAGES C)

add_library(
    c_search
    "./src/c_max_heap.c"
)
target_include_directories(c_search PUBLIC "./include")

include(CTest)
enable_testing()

add_executable(c_max_heap_test "./test/c_max_heap_test.c")
target_link_libraries(c_max_heap_test PRIVATE c_search)
add_test(NAME MaxHeap COMMAND c_max_heap_test)

