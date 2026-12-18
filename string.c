//a string is array of charater that end with a null charater,in c there is no seprate string data type, we use charater array to store string
#include<stdio.h>
int main()
{
    char name1[10]="mouli";
    char name2[]={'m','o','u','l','i'};
    char name3[10];
    scanf("%s",&name3);
    getch();
    printf("%s",name1);
    printf("%s",name2);
    //user input
    char greet[10];
    fgets(greet,sizeof(greet),stdin);
    printf("%s\n",greet);
    //string functions
    char a[]="hello world";
    printf("%s\n",strlen(a));
    char b[10];
    strcpy(b,a);
    printf("%s\n",b);
    strcat(a,b);
    printf("%s\n",a);
    printf("%s\n",strcmp(a,b));
    printf("%s\n",strrev(a));
    


}