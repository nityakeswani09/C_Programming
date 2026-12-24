#include<stdio.h>

int main()
{
    int Arr[3] = {10,20,30};

    printf("%d\n", Arr[3]);
    printf("%d\n", Arr[4]);
        
    return 0;
}

//OUTPUT :
//4194432
//6422288

//unpredictable value because you're accessing an array element outside its valid bounds.