#ifndef C_SEARCH_HEAP
#define C_SEARCH_HEAP

#define min_maxheap_anytype(type,array,parent,limit_index,comp)\
do {\
    int isChanged = 1;\
    int updated_parent = (parent);\
    while(isChanged)\
    {\
        isChanged = 0;\
        int left_child = updated_parent*2 + 1;\
        int right_child = updated_parent*2 + 2;\
        int max_node = updated_parent;\
        if(left_child <= (limit_index) && (comp)((array)[left_child],(array)[max_node])>0) max_node = left_child;\
        if(right_child <= (limit_index) && (comp)((array)[right_child],(array)[max_node])>0) max_node = right_child;\
        if(max_node != updated_parent)\
        {\
            type elem_tmp = (array)[updated_parent];\
            (array)[updated_parent] = (array)[max_node];\
            (array)[max_node] = elem_tmp;\
            isChanged = 1;\
            updated_parent = max_node;\
        }\
    }\
} while(0)
#define build_maxheap_anytype(type,array,array_length,comp)\
do {\
    int limit_index = (array_length)-1;\
    if(limit_index < 0) return;\
    int start_parent = (int)(limit_index/2);\
    while(start_parent>-1)\
    {\
        for(int parent=start_parent;parent>-1;parent--)\
        {\
            min_maxheap_anytype(type,(array),parent,limit_index,(comp));\
        }\
        start_parent--;\
    }\
} while(0)

void build_maxheap_int(int array[],int array_length);
void build_maxheap_uint(unsigned int array[],int array_length);
void build_maxheap_double(double array[],int array_length);
void build_maxheap_str(char* array[],int array_length);

#endif