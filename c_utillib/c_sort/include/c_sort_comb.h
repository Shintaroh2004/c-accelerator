#ifndef C_SORT_COMB
#define C_SORT_COMB

#define comb_sort_anytype(type,array,array_length,comp) \
do {\
    int gap = (array_length);\
    int swapped = 1;\
    while(gap > 1 || swapped)\
    {\
        swapped = 0;\
        if (gap > 1)\
        {\
            gap = (int)(gap/1.3);\
            if (gap<1) gap=1;\
        }\
        for(int i=0;i+gap<(array_length);i++)\
        {\
            if(comp((array)[i],(array)[i+gap])>0)\
            {\
                type elem_tmp = (array)[i+gap];\
                (array)[i+gap] = (array)[i];\
                (array)[i] = elem_tmp;\
                swapped = 1;\
            }\
        }\
    }\
} while (0)

void comb_sort_int(int array[],int array_length);
void comb_sort_uint(unsigned int array[],int array_length);
void comb_sort_double(double array[],int array_length);
void comb_sort_str(char* array[],int array_length);

#endif