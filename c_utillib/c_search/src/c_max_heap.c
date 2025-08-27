#include <string.h>
#include <c_max_heap.h>

void min_maxheap_int(int array[],int parent,int limit_index)
{
    int isChanged = 1;
    int updated_parent = parent;

    while(isChanged)
    {
        isChanged = 0;

        int left_child = updated_parent*2 + 1;
        int right_child = updated_parent*2 + 2;
        int max_node = updated_parent;

        if(left_child <= limit_index && array[left_child]>array[max_node]) max_node = left_child;

        if(right_child <= limit_index && array[right_child]>array[max_node]) max_node = right_child;
        if(max_node != updated_parent)
        {
            int elem_tmp = array[updated_parent];
            array[updated_parent] = array[max_node];
            array[max_node] = elem_tmp;
            isChanged = 1;
            updated_parent = max_node;
        }
    }
}
void build_maxheap_int(int array[],int array_length)
{
    int limit_index = array_length-1;
    if(limit_index < 0) return;

    int start_parent = (int)(limit_index/2);
    
    while(start_parent>-1)
    {
        for(int parent=start_parent;parent>-1;parent--)
        {
            min_maxheap_int(array,parent,limit_index);
        }
        start_parent--;
    }
}

void min_maxheap_uint(unsigned int array[],int parent,int limit_index)
{
    int isChanged = 1;
    int updated_parent = parent;

    while(isChanged)
    {
        isChanged = 0;

        int left_child = updated_parent*2 + 1;
        int right_child = updated_parent*2 + 2;
        int max_node = updated_parent;

        if(left_child <= limit_index && array[left_child]>array[max_node]) max_node = left_child;

        if(right_child <= limit_index && array[right_child]>array[max_node]) max_node = right_child;
        if(max_node != updated_parent)
        {
            unsigned int elem_tmp = array[updated_parent];
            array[updated_parent] = array[max_node];
            array[max_node] = elem_tmp;
            isChanged = 1;
            updated_parent = max_node;
        }
    }
}
void build_maxheap_uint(unsigned int array[],int array_length)
{
    int limit_index = array_length-1;
    if(limit_index < 0) return;

    int start_parent = (int)(limit_index/2);
    
    while(start_parent>-1)
    {
        for(int parent=start_parent;parent>-1;parent--)
        {
            min_maxheap_uint(array,parent,limit_index);
        }
        start_parent--;
    }
}

void min_maxheap_double(double array[],int parent,int limit_index)
{
    int isChanged = 1;
    int updated_parent = parent;

    while(isChanged)
    {
        isChanged = 0;

        int left_child = updated_parent*2 + 1;
        int right_child = updated_parent*2 + 2;
        int max_node = updated_parent;

        if(left_child <= limit_index && array[left_child]>array[max_node]) max_node = left_child;

        if(right_child <= limit_index && array[right_child]>array[max_node]) max_node = right_child;
        if(max_node != updated_parent)
        {
            double elem_tmp = array[updated_parent];
            array[updated_parent] = array[max_node];
            array[max_node] = elem_tmp;
            isChanged = 1;
            updated_parent = max_node;
        }
    }
}
void build_maxheap_double(double array[],int array_length)
{
    int limit_index = array_length-1;
    if(limit_index < 0) return;

    int start_parent = (int)(limit_index/2);
    
    while(start_parent>-1)
    {
        for(int parent=start_parent;parent>-1;parent--)
        {
            min_maxheap_double(array,parent,limit_index);
        }
        start_parent--;
    }
}

void min_maxheap_str(char* array[],int parent,int limit_index)
{
    int isChanged = 1;
    int updated_parent = parent;

    while(isChanged)
    {
        isChanged = 0;

        int left_child = updated_parent*2 + 1;
        int right_child = updated_parent*2 + 2;
        int max_node = updated_parent;
        
        const char* str1 = array[left_child];
        const char* str2 = array[right_child];
        const char* str3 = array[max_node];

        if(left_child <= limit_index && strcmp(str1,str3)>0) max_node = left_child;

        if(right_child <= limit_index && strcmp(str2,str3)>0) max_node = right_child;

        if(max_node != updated_parent)
        {
            char* elem_tmp = array[updated_parent];
            array[updated_parent] = array[max_node];
            array[max_node] = elem_tmp;
            isChanged = 1;
            updated_parent = max_node;
        }
    }
}
void build_maxheap_str(char* array[],int array_length)
{
    int limit_index = array_length-1;
    if(limit_index < 0) return;

    int start_parent = (int)(limit_index/2);
    
    while(start_parent>-1)
    {
        for(int parent=start_parent;parent>-1;parent--)
        {
            min_maxheap_str(array,parent,limit_index);
        }
        start_parent--;
    }
}