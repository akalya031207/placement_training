#include<stdio.h>
int main(){
    int n,i,j;
    scanf("%d",&n);
    int b=1;
    for(i=1;i<=n;i++){
        for(j=1;j<=i;j++){
            printf("%d ",b);
            b++;
        }
    printf("\n");
    }
}