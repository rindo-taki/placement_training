#include<stdio.h>
#include<string.h>
struct student
{
    int id;
    char name[30];
    float cgpa;
};
void print(struct student s3){
    struct student *ptr=&s3;
    ptr->id=109;
    strcpy(ptr->name,"mouli");
    printf( "%d %s %f",ptr->id,ptr->name,ptr->cgpa);
}
void display(struct student s3){
    s2.id=109;
    strcpy(s2.name,"jagan");
    printf( "%d %s %f",s3.id,s3.name,s3.cgpa);
}
int main()
{
    struct student s1={101,"ram",6.6};
    struct student s2={102,"raju",7.6};
    strcpy(ptr-.name,"jagan");
    print(s1);
    display(s2);
    return 0;
}