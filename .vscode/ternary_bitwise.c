#include<stdio.h>
int main(){
    // ternary operator
    int a=9;
    (a%2==0)?printf("Even\n"):printf("Odd\n");
    //  bitwise: & | ^ << >>
    int b=30, d=89,e=234;
    printf("%d\n",b&d);
    printf("%d\n",b|d);
    printf("%d\n",b^d);
    printf("%d\n",e<<3);
    int f=120;
    printf("%d\n",f>>2);
}