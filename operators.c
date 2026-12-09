#include <stdio.h>
int main(){
    int a=10,b=20;
    // 1.Arithmatic operators
    printf("%d %d %d %d %d ",a+b,a-b,a*b,a/b,a%b);
    // 2.Relational operators
    printf("\n%d %d %d %d %d %d ",a==b,a!=b,a>b,a<b,a>=b,a<=b);
    // 3.Logical operators
    printf("\n %d  ", -5>3 && 17>8);
     printf("\t %d",5>3 || 17>8);
    printf(" \t%d",!(5>3 || 17>8));
    // 4.Assignment operators
    int c=5;
    c=c+10;
    c+=10;
    printf("\n%d ",c);
    // 5.unary operators
    int d=22;
    printf("\n%d %d %d %d %d %d", d++,++d,d,++d,--d,d--);
    return 0;
}