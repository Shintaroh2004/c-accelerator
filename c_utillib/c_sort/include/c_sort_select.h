#ifndef C_SORT_SELECT
#define C_SORT_SELECT

#define select_sort_anytype(type,array,array_length,comp)\
do {\
    for(int i=0;i<(array_length)-1;i++)\
    {\
        int min_elem_index = i;\
        for(int j=i+1;j<array_length;j++)\
        {\
            if((comp)((array)[min_elem_index],(array)[j])>0)\
            {\
                min_elem_index = j;\
            }\
        }\
        if(i!=min_elem_index)\
        {\
            type elem_min = (array)[min_elem_index];\
            array[min_elem_index] = (array)[i];\
            array[i] = elem_min; \
        }\
    }\
} while (0)

void select_sort_int(int array[],int array_length);
void select_sort_uint(unsigned int array[],int array_length);
void select_sort_double(double array[],int array_length);
void select_sort_str(char* array[],int array_length);

#endif