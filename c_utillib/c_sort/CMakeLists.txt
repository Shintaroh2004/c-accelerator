cmake_minimum_required(VERSION 3.10.0)
project(c_sort VERSION 0.1.0 LANGUAGES C)

add_library(
    c_sort 
    "./src/c_sort_bubble.c"
    "./src/c_sort_comb.c"
    "./src/c_sort_heap.c"
    "./src/c_sort_select.c"
    "./src/c_sort_shaker.c"
    "./src/c_sort_merge.c"
    "../c_search/src/c_max_heap.c"
)
target_include_directories(
    c_sort 
    PUBLIC 
    "./include"
    "../c_search/include"
)

include(CTest)
enable_testing()

add_executable(
    c_sort_bubble_test 
    "./test/c_sort_bubble_test.c"
)
target_link_libraries(c_sort_bubble_test PRIVATE c_sort)
add_test(NAME BubbleSortTest COMMAND c_sort_bubble_test)

add_executable(
    c_sort_comb_test 
    "./test/c_sort_comb_test.c"
)
target_link_libraries(c_sort_comb_test PRIVATE c_sort)
add_test(NAME CombSortTest COMMAND c_sort_comb_test)

add_executable(
    c_sort_heap_test 
    "./test/c_sort_heap_test.c"
)
target_link_libraries(c_sort_heap_test PRIVATE c_sort)
add_test(NAME HeapSortTest COMMAND c_sort_heap_test)

add_executable(
    c_sort_select_test 
    "./test/c_sort_select_test.c"
)
target_link_libraries(c_sort_select_test PRIVATE c_sort)
add_test(NAME SelectSortTest COMMAND c_sort_select_test)

add_executable(
    c_sort_shaker_test 
    "./test/c_sort_shaker_test.c"
)
target_link_libraries(c_sort_shaker_test PRIVATE c_sort)
add_test(NAME ShakerSortTest COMMAND c_sort_shaker_test)
