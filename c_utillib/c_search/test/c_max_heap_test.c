#include <stdio.h>
#include <string.h>
#include <assert.h>
#include <c_max_heap.h>

int main()
{
    int array[] = {42, 17, 56, 23, 91, 3, 78, 29, 64, 8};
    int array_length = sizeof(array)/sizeof(array[0]);
    build_maxheap_int(array,array_length);
    assert(array[0]==91);
}