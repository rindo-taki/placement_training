#include<stdio.h>
int main()
{
    int a=10;
    int *p=&a;
    printf("%d",p);
    int **q=&p;
    printf("\n%d",q);
    printf("\n%d",**q);
    return 0;
}