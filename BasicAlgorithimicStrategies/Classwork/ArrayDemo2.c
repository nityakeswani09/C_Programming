#include<stdio.h>

int main()
{
    int Arr[4] = {10,20,30,40};

    printf("%d\n",Arr);             // 100  (6422288)
    printf("%d\n",&Arr);            // 100  (6422288)

    printf("%d\n",Arr+1);           // 104  (6422292)
    printf("%d\n",(&Arr)+1);        // 116  (6422304)
    
    return 0;
}