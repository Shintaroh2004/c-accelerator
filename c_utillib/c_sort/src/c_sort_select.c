#include <string.h>
#include <c_sort_select.h>

void select_sort_int(int array[],int array_length)
{
    for(int i=0;i<array_length-1;i++)
    {
        int min_elem_index = i;

        //最小値の算出
        for(int j=i+1;j<array_length;j++)
        {
            if(array[j]<array[min_elem_index])
                min_elem_index = j;
        }
        
        if (i!=min_elem_index)
        {
            int elem_min = array[min_elem_index];
            array[min_elem_index] = array[i];
            array[i] = elem_min; 
        }
    }
}

void select_sort_uint(unsigned int array[],int array_length)
{
    for(int i=0;i<array_length-1;i++)
    {
        int min_elem_index = i;

        //最小値の算出
        for(int j=i+1;j<array_length;j++)
        {
            if(array[j]<array[min_elem_index])
                min_elem_index = j;
        }
        
        if (i!=min_elem_index)
        {
            unsigned int elem_min = array[min_elem_index];
            array[min_elem_index] = array[i];
            array[i] = elem_min; 
        }
    }
}

void select_sort_double(double array[],int array_length)
{
    for(int i=0;i<array_length-1;i++)
    {
        int min_elem_index = i;

        //最小値の算出
        for(int j=i+1;j<array_length;j++)
        {
            if(array[j]<array[min_elem_index])
                min_elem_index = j;
        }
        
        if (i!=min_elem_index)
        {
            double elem_min = array[min_elem_index];
            array[min_elem_index] = array[i];
            array[i] = elem_min; 
        } 
    }
}

void select_sort_str(char* array[],int array_length)
{
    for(int i=0;i<array_length-1;i++)
    {
        int str_min_index = i;

        //最小値の算出
        for(int j=i+1;j<array_length;j++)
        {
            const char* str1 = array[str_min_index];
            const char* str2 = array[j];
            if(strcmp(array[str_min_index],array[j])>0)
                str_min_index = j;
        }

        if (i!=str_min_index)
        {
            char* str_min = array[str_min_index];
            array[str_min_index] = array[i];
            array[i] = str_min; 
        }
    }
}