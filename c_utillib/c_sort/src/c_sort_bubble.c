#include <string.h>
#include <c_sort_bubble.h>

void bubble_sort_int(int array[],int array_length)
{
    for(int limit_index=array_length-1;limit_index>0;limit_index--)
    {
                
        for(int index=0;index<limit_index;index++)
        {
            if(array[index]>array[index+1])
            {
                int element_tmp = array[index];
                array[index]=array[index+1];
                array[index+1]=element_tmp;
            }
        }
    }
}

void bubble_sort_uint(unsigned int array[],int array_length)
{
    for(int limit_index=array_length-1;limit_index>0;limit_index--)
    {

        for(int index=0;index<limit_index;index++)
        {
            if(array[index]>array[index+1])
            {
                unsigned int element_tmp = array[index];
                array[index]=array[index+1];
                array[index+1]=element_tmp;
            }
        }
    }
}

void bubble_sort_double(double array[],int array_length)
{
    for(int limit_index=array_length-1;limit_index>0;limit_index--)
    {

        for(int index=0;index<limit_index;index++)
        {
            if(array[index]>array[index+1])
            {
                double element_tmp = array[index];
                array[index]=array[index+1];
                array[index+1]=element_tmp;
            }
        }
    }
}

void bubble_sort_str(char* array[],int array_length)
{
    for(int limit_index=array_length-1;limit_index>0;limit_index--)
    {

        for(int index=0;index<limit_index;index++)
        {
            const char* str1 = array[index];
            const char* str2 = array[index+1];
            if(strcmp(str1,str2)>0)
            {
                char* element_tmp = array[index];
                array[index]=array[index+1];
                array[index+1]=element_tmp;
            }
        }
    }
}