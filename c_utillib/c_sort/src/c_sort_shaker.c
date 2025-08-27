#include <string.h>
#include <c_sort_shaker.h>

void shaker_sort_int(int array[],int array_length)
{
    int swapped = 1;
    int max_limit = array_length-1;
    int min_limit = 0;

    while(swapped)
    {
        swapped = 0;

        for(int j=min_limit;j<max_limit;j++)
        {
            if(array[j]>array[j+1])
            {
                int elem_tmp = array[j];
                array[j]=array[j+1];
                array[j+1]=elem_tmp;
            }
            swapped = 1;
        }
        max_limit--;

        for(int k=max_limit;k>min_limit;k--)
        {
            if(array[k-1]>array[k])
            {
                int elem_tmp = array[k-1];
                array[k-1]=array[k];
                array[k]=elem_tmp;
            }
            swapped = 1;
        }
        min_limit++;
    }
}

void shaker_sort_uint(unsigned int array[],int array_length)
{
    int swapped = 1;
    int max_limit = array_length-1;
    int min_limit = 0;

    while(swapped)
    {
        swapped = 0;

        for(int j=min_limit;j<max_limit;j++)
        {
            if(array[j]>array[j+1])
            {
                unsigned int elem_tmp = array[j];
                array[j]=array[j+1];
                array[j+1]=elem_tmp;
            }
            swapped = 1;
        }
        max_limit--;

        for(int k=max_limit;k>min_limit;k--)
        {
            if(array[k-1]>array[k])
            {
                unsigned int elem_tmp = array[k-1];
                array[k-1]=array[k];
                array[k]=elem_tmp;
            }
            swapped = 1;
        }
        min_limit++;
    }
}

void shaker_sort_double(double array[],int array_length)
{
    int swapped = 1;
    int max_limit = array_length-1;
    int min_limit = 0;

    while(swapped)
    {
        swapped = 0;

        for(int j=min_limit;j<max_limit;j++)
        {
            if(array[j]>array[j+1])
            {
                double elem_tmp = array[j];
                array[j]=array[j+1];
                array[j+1]=elem_tmp;
            }
            swapped = 1;
        }
        max_limit--;

        for(int k=max_limit;k>min_limit;k--)
        {
            if(array[k-1]>array[k])
            {
                double elem_tmp = array[k-1];
                array[k-1]=array[k];
                array[k]=elem_tmp;
            }
            swapped = 1;
        }
        min_limit++;
    }
}

void shaker_sort_str(char* array[],int array_length)
{
    int swapped = 1;
    int max_limit = array_length-1;
    int min_limit = 0;

    while(swapped)
    {
        swapped = 0;

        for(int j=min_limit;j<max_limit;j++)
        {
            const char* str1 = array[j];
            const char* str2 = array[j+1];
            if(strcmp(str1,str2)>0)
            {
                char* elem_tmp = array[j];
                array[j]=array[j+1];
                array[j+1]=elem_tmp;
            }
            swapped = 1;
        }
        max_limit--;

        for(int k=max_limit;k>min_limit;k--)
        {
            const char* str1 = array[k-1];
            const char* str2 = array[k];
            if(strcmp(str1,str2)>0)
            {
                char* elem_tmp = array[k-1];
                array[k-1]=array[k];
                array[k]=elem_tmp;
            }
            swapped = 1;
        }
        min_limit++;
    }
}