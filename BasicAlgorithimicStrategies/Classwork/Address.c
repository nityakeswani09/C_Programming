#include<stdio.h>

int main()
{
    int no = 11;

    printf("%d\n", no);             //11
    printf("%d\n", sizeof(no));     //4
    printf("%d\n", &no);            //100 (6422300)

    return 0;
}