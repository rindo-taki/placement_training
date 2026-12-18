#include<stdio.h>
int main()
{
    int n,m;
    scanf("%d %d",&n,&m);
    int arr[n][m];
    for(int i=0;i<n;i++)
    {
        for(int k=0;k<m;k++)
        {
            scanf("%d",&arr[i][k]);
        }
    }
    for(int i=0;i<n;i++)
    {
        for(int k=0;k<m;k++)
        {
            printf("%d 3",arr[i][k]);
        }
        printf("\n");
    }
}