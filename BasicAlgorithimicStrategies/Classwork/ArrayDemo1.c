#include<stdio.h>
int main()
{
    int Arr[4] = {10, 20, 30, 40};

    printf("%d\n", Arr);            //100   (6422288)
    printf("%d\n", &Arr);           //100   (6422288)
    printf("%d\n", &(Arr[0]));      //100   (6422288)
    return 0;
}