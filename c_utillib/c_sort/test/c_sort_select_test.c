#include <stdio.h>
#include <assert.h>
#include <string.h>
#include <stdlib.h>
#include <c_sort_select.h>

typedef struct Person {
    unsigned int id;
    unsigned char age;
} Person;

int comp(Person x1,Person x2)
{
    if (x1.id>x2.id) return 1;
    else if (x1.id==x2.id) return 0;
    else return -1;
}

int main()
{
    int array[] = {42, 17, 56, 23, 91, 3, 78, 29, 64, 8};
    int ans_array[] = {3, 8, 17, 23, 29, 42, 56, 64, 78, 91};
    int array_length = sizeof(array)/sizeof(array[0]);
    select_sort_int(array,array_length);

    for(int i=0;i<array_length;i++)
    {
        assert(array[i]==ans_array[i]);
    }

    double array2[] = {42.5, 17.8, 56.2, 23.1, 91.0, 3.9, 78.6, 29.4, 64.2, 8.7};
    double ans_array2[] = {3.9, 8.7, 17.8, 23.1, 29.4, 42.5, 56.2, 64.2, 78.6, 91.0};
    int array_length2 = sizeof(array2)/sizeof(array2[0]);
    select_sort_double(array2,array_length2);

    for(int i=0;i<array_length2;i++)
    {
        assert(array2[i]==ans_array2[i]);
    }

    char* array_c[] = {"apple", "orange", "banana", "grape", "cherry", "peach", "melon", "strawberry"};
    char* ans_array_c[] = {"apple", "banana", "cherry", "grape", "melon", "orange", "peach", "strawberry"};
    int array_length_c = sizeof(array_c)/sizeof(array_c[0]);
    select_sort_str(array_c,array_length_c);

    for(int i=0;i<array_length_c;i++)
    {
        assert(strcmp(array_c[i],ans_array_c[i])==0);
    }

    Person persons[] = {
        {3,10},
        {7,32},
        {1,45},
        {13,23},
        {4,1}
    };
    Person ans_persons[] = {
        {1,45},
        {3,10},
        {4,1},
        {7,32},
        {13,23}
    };
    int persons_length = sizeof(persons)/sizeof(persons[0]);
    select_sort_anytype(Person,persons,persons_length,comp);

    for(int i=0;i<persons_length;i++)
    {
        assert(persons[i].id == ans_persons[i].id);
    }

}