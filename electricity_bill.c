#include<stdio.h>
int main()
    {
        float a;
        float bill=0;
        printf("enter unit\n");
        scanf("%f",&a);
        if(a>=1 && a<=50){
            bill=a*0.50;
            printf("bill=%.2f",bill);
        }
        else if(a>=51 && a<=150){
            bill=(50*0.50)+(a-50)*0.75;
            printf("bill=%.2f",bill);
        }
        else if(a>=151 && a<=250){
            bill=(50*0.50)+(100*0.75)+(a-150)*1.20;
            printf("bill=%.2f",bill);
        }
    
        else{
            bill=(50*0.50)+(100*0.75)+(100*1.20)+(a-250)*1.50;
            printf("bill=%.2f",bill);

        }
        bill=bill+(bill*0.20);
        printf("total bill=%.2f",bill);

        return 0;

    }