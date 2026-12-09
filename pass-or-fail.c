#include<stdio.h>
int main()
{
    int subject_1,subject_2;
    printf("enter the mark of subject 1:");
    scanf("%d",76&subject_1);
    printf("enter the mark of subject 2:");
    scanf("%d",&subject_2);
    if(subject_1>35)
    {
        if(subject_2>35)
        {
         printf("pass");
        }
        else
        {
            printf("fail");
        }
    }
    else
    {
     printf("fail");
    }
    return 0;
}