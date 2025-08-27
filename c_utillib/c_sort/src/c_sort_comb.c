#include <string.h>
#include <c_sort_comb.h>

void comb_sort_int(int array[],int array_length)
{
    int gap = array_length;
    int swapped = 1;

    while(gap > 1 || swapped)
    {
        swapped = 0;
        if (gap > 1)
        {
            gap = (int)(gap/1.3);
            if (gap<1) gap=1;
        }

        for(int i=0;i+gap<array_length;i++)
        {
            if(array[i]>array[i+gap])
            {
                int elem_tmp = array[i+gap];
                array[i+gap] = array[i];
                array[i] = elem_tmp;
                swapped = 1;
            }
        }
    }
}

void comb_sort_uint(unsigned int array[],int array_length)
{
    int gap = array_length;
    int swapped = 1;

    while(gap > 1 || swapped)
    {
        swapped = 0;
        if (gap > 1)
        {
            gap = (int)(gap/1.3);
            if (gap<1) gap=1;
        }

        for(int i=0;i+gap<array_length;i++)
        {
            if(array[i]>array[i+gap])
            {
                unsigned int elem_tmp = array[i+gap];
                array[i+gap] = array[i];
                array[i] = elem_tmp;
                swapped = 1;
            }
        }
    }
}

void comb_sort_double(double array[],int array_length)
{
    int gap = array_length;
    int swapped = 1;

    while(gap > 1 || swapped)
    {
        swapped = 0;
        if (gap > 1)
        {
            gap = (int)(gap/1.3);
            if (gap<1) gap=1;
        }

        for(int i=0;i+gap<array_length;i++)
        {
            if(array[i]>array[i+gap])
            {
                double elem_tmp = array[i+gap];
                array[i+gap] = array[i];
                array[i] = elem_tmp;
                swapped = 1;
            }
        }
    }
}

void comb_sort_str(char* array[],int array_length)
{
    int gap = array_length;
    int swapped = 1;

    while(gap > 1 || swapped)
    {
        swapped = 0;
        if (gap > 1)
        {
            gap = (int)(gap/1.3);
            if (gap<1) gap=1;
        }

        for(int i=0;i+gap<array_length;i++)
        {
            const char* str1 = array[i];
            const char* str2 = array[i+gap];
            if(strcmp(str1,str2)>0)
            {
                char* elem_tmp = array[i+gap];
                array[i+gap] = array[i];
                array[i] = elem_tmp;
                swapped = 1;
            }
        }
    }
}