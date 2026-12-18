#include<stdio.h>
struct student
{
    int id;
    char name[30];
    int cgpa;
};

int main(){

    struct student s1[3];
    for(int i=0;i<3;i++)
    {
        printf("Enter student id: ");
        scanf("%d",&s1[i].id);
        printf("Enter student name: ");
        scanf("%s",s1[i].name);
        printf("Enter student cgpa: ");
        scanf("%d",&s1[i].cgpa);
    }
    printf("Student details:\n");
    for(int i=0;i<3;i++)
    {
        printf("Student id: %d\n",s1[i].id);
        printf("Student name: %s\n",s1[i].name);
        printf("Student cgpa: %d\n",s1[i].cgpa);
    }
    
    
}
