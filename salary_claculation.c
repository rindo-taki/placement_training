#include<stdio.h>
int main()
{
float salary,expriance,final_salary,bonuses;
scanf("%f %f",&salary,&expriance);
if(expriance>10)
{
    bonuses=salary*0.20;
}
else if(expriance>5 && expriance<=10)
{
    bonuses=salary*0.10;
}
else
{
    bonuses=salary*0.05;
}
final_salary=salary+bonuses;
printf("Final Salary: %.2f", final_salary);
printf("\nBonuses: %.2f", bonuses);
printf("\nSalary: %.2f", salary);
return 0;
}