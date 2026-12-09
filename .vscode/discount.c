#include<stdio.h>
int main(){
    int amt;
    int dis;
    int d;
    float final_amt;
    printf("Enter the amount: ");   
    scanf("%d",&amt);
    if(amt>0 && amt<=1000){
        dis=0;
        d=0;
        final_amt=amt-dis;}
    else if(amt>= 1000 &&  amt <=4999){
        dis=amt*0.05;
        d=5;
        final_amt=amt-dis;}
    else if(amt>=5000 && amt <=9999){
        d=10;
        dis=amt*0.1;
        final_amt=amt-dis;}
    else if(amt>=10000){
        d=20;
        dis=amt*0.2;
        final_amt=amt-dis;}
    else{
        printf("Invalid amount");
    }
    printf("Amount: %d\n", amt);
    printf("Discount: %d %%\n", d);
    printf("Final amount: %.2f", final_amt);
    return 0;
}