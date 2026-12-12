#include<stdio.h>
int main()
{
    int n=5,k=1;
    for(int i=0;i<n;i++)
    {
        for(int j=5;j>k;j--)
        {
            printf("*");
            
        }
        k++; 
        printf("*");
        printf("\n");
    }
}