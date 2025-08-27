#include <stdio.h>
#include <stdlib.h>

typedef struct Vector
{
    int* array;
    size_t size;
} Vector;

void InitVector(Vector* vector)
{
    vector->size = 0;
}

int VectorPush(Vector* vector,int value)
{
    if(vector->size)
    {
        int* temp_array = (int*)realloc(vector->array,(vector->size+1)*sizeof(int));
    
        if(temp_array == NULL)
        {
            return -1;
        }

        vector->array = temp_array;
    }
    else
    {
        int* temp_array = (int*)calloc(1,sizeof(int));

        if(temp_array == NULL)
        {
            return -1;
        }

        vector->array = temp_array;
    }

    vector->array[vector->size] = value;
    vector->size++;

    return 0;
}

int main()
{
    Vector vector;

    InitVector(&vector);

    VectorPush(&vector,1);
    VectorPush(&vector,2);
    
    printf("%d,%d\n",vector.array[0],vector.array[1]);

    free(vector.array);
    return 0;
}