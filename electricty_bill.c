#include<stdio.H>
int main() {
    float unite;
    scanf("%f",&unite);
    float bill;
    if(unite<=50 && unite>0)
    { 
        bill=unite*0.50;
    }
    else if(unite<=150 && unite>50)
    {
        bill=25+(unite-50)*0.75;
    }
    else if(unite<=250 && unite>150)
    {
        bill=100+(unite-150)*1.20;
    }
    else if(unite>250)
    {
        bill=220+(unite-250)*1.50;
    }4
    printf("Electricity bill: %.2f", bill);
     float gst = bill*0.20;
     printf("\nGST: %.2f", gst);
     printf("\nTotal amount to be paid: %.2f", bill+gst);
     return 0;
}