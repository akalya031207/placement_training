#include<stdio.h>
int main(){
    int n,a;
    int sum=0,product=0;
    n=234;
    while(n!=0){
        a=n%10;
        n/=10;
        sum+=a;
        product*=a;}
        printf("%d %d",sum,product);
    
}