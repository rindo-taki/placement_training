#include<stdio.h>
int main()
{
    float shopping_amount,discount,discount_amount,final_amount;
    printf("enter the shopping amount:");
    scanf("%f",&shopping_amount);
    if(shopping_amount<1000 && shopping_amount>0)
    {
        discount=0.0;
        discount_amount=(shopping_amount*discount);
        final_amount=shopping_amount-discount_amount;
        printf("shopping amount: %.2f \ndiscount: %.2f \ndiscount amount: %.2f \nfinal amount: %.2f",shopping_amount,discount,discount_amount,final_amount);
    }
    else if(shopping_amount>=1000 && shopping_amount<5000)
    {
      discount=0.05;
      discount_amount=(shopping_amount*discount);
      final_amount=shopping_amount-discount_amount;
      printf("shopping amount: %.2f \ndiscount: %.2f \ndiscount amount: %.2f \nfinal amount: %.2f",shopping_amount,discount,discount_amount,final_amount);
    }
    else if(shopping_amount>=5000 && shopping_amount<10000)
    {
        discount=0.10;
        discount_amount=(shopping_amount*discount);
        final_amount=shopping_amount-discount_amount;
        printf("shopping amount: %.2f \ndiscount: %.2f \ndiscount amount: %.2f \nfinal amount: %.2f",shopping_amount,discount,discount_amount,final_amount);
        }
    else if(shopping_amount>=10000)
        {
            discount=0.20;
            discount_amount=(shopping_amount*discount);
            final_amount=shopping_amount-discount_amount;
            printf("shopping amount: %.2f \ndiscount: %.2f \ndiscount amount: %.2f \nfinal amount: %.2f",shopping_amount,discount,discount_amount,final_amount);
        }
    else
    {
        printf("invalid shopping amount");
    } 
    return 0;
}  