#ifndef C_SORT_SHAKER
#define C_SORT_SHAKER

#include <stdio.h>
#include <assert.h>
#include <string.h>

#define shaker_sort_anytype(type,array,array_length,comp) \
do {\
    int swapped = 1;\
    int max_limit = (array_length)-1;\
    int min_limit = 0;\
    while(swapped)\
    {\
        swapped = 0;\
        for(int j=min_limit;j<max_limit;j++)\
        {\
            if(comp((array)[j],(array)[j+1])>0)\
            {\
                type elem_tmp = (array)[j];\
                (array)[j]=(array)[j+1];\
                (array)[j+1]=elem_tmp;\
            }\
            swapped = 1;\
        }\
        max_limit--;\
        for(int k=max_limit;k>min_limit;k--)\
        {\
            if(comp((array)[k-1],(array)[k])>0)\
            {\
                type elem_tmp = (array)[k-1];\
                (array)[k-1]=(array)[k];\
                (array)[k]=elem_tmp;\
            }\
            swapped = 1;\
        }\
        min_limit++;\
    }\
} while (0)

void shaker_sort_int(int array[],int array_length);
void shaker_sort_uint(unsigned int array[],int array_length);
void shaker_sort_double(double array[],int array_length);
void shaker_sort_str(char* array[],int array_length);

#endif