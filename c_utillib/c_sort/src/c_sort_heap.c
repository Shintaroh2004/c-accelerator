#include <string.h>
#include <c_max_heap.h>
#include <c_sort_heap.h>

void heap_sort_int(int array[],int array_length)
{
    for(int search_length=array_length;search_length>0;search_length--)
    {
        build_maxheap_int(array,search_length);
        int elem_tmp = array[search_length-1];
        array[search_length-1] = array[0];
        array[0] = elem_tmp;
    }
}

void heap_sort_uint(unsigned int array[],int array_length)
{
    for(int search_length=array_length;search_length>0;search_length--)
    {
        build_maxheap_uint(array,search_length);
        unsigned int elem_tmp = array[search_length-1];
        array[search_length-1] = array[0];
        array[0] = elem_tmp;
    }
}

void heap_sort_double(double array[],int array_length)
{
    for(int search_length=array_length;search_length>0;search_length--)
    {
        build_maxheap_double(array,search_length);
        double elem_tmp = array[search_length-1];
        array[search_length-1] = array[0];
        array[0] = elem_tmp;
    }
}

void heap_sort_str(char* array[],int array_length)
{
    for(int search_length=array_length;search_length>0;search_length--)
    {
        build_maxheap_str(array,search_length);
        char* elem_tmp = array[search_length-1];
        array[search_length-1] = array[0];
        array[0] = elem_tmp;
    }
}