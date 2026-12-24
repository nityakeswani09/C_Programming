#include<stdio.h>
int main()
{
    int i = 11;                  //4 bytes
    float no = 3.14f;           //4 bytes
    char ch = 'N';             //1 byte
    double d = 90.8475621;     //8 bytes

    printf("%d\n", sizeof(i));          //4
    printf("%d\n", sizeof(no));         //4
    printf("%d\n", sizeof(ch));          //1
    printf("%d\n", sizeof(d));         //8

    return 0;
}