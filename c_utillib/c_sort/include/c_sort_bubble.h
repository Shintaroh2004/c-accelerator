#ifndef C_SORT_BUBBLE
#define C_SORT_BUBBLE

/**
任意の型の配列をソートする.

```
 typedef T //ユーザー指定の型
 bubble_sort_anytype(T,T array[],int array_length,func* comp); 
```

compは「任意型の大小比較を行う関数」のポインタ．
必ず 「1,0,-1」のいずれかが返り値になるようにする．

```
//ex)
int comp(T elem1,T elem2)
{
   if (elem1.member > elem2.member) return 1;
   else if (elem1.member == elem2.member) return 0;
   else return -1;
}
```
*/
#define bubble_sort_anytype(type,array,array_length,comp) \
do {\
    for(int (limit_index)=(array_length)-1;(limit_index)>0;(limit_index)--)\
    {\
        for(int (index)=0;(index)<(limit_index);(index)++)\
        {\
            if((comp)((array)[(index)],(array)[(index)+1])>0)\
            {\
                type (element_tmp) = array[(index)];\
                (array)[(index)]=(array)[(index)+1];\
                (array)[(index)+1]=(element_tmp);\
            }\
        }\
    }\
} while (0)\

void bubble_sort_int(int array[],int array_length);
void bubble_sort_uint(unsigned int array[],int array_length);
void bubble_sort_double(double array[],int array_length);
void bubble_sort_str(char* array[],int array_length);

#endif
