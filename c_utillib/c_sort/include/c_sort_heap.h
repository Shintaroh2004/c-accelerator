#ifndef C_SORT_HEAP
#define C_SORT_HEAP

#include <c_max_heap.h>

#define heap_sort_anytype(type,array,array_length,comp) \
do {\
    for(int search_length=(array_length);search_length>0;search_length--)\
    {\
        build_maxheap_anytype(type,(array),search_length,(comp));\
        type elem_tmp = (array)[search_length-1];\
        (array)[search_length-1] = (array)[0];\
        (array)[0] = elem_tmp;\
    }\
} while(0)

void heap_sort_int(int array[],int array_length);
void heap_sort_uint(unsigned int array[],int array_length);
void heap_sort_double(double array[],int array_length);
void heap_sort_str(char* array[],int array_length);

#endif
