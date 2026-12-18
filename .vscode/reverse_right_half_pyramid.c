#include<stdio.h>
int main(){
    int n,i,j,k=5;
    scanf("%d",&n);
    for(i=1;i<=n;i++){
        for(j=1;j<=k;j++){
            printf("* ");
        }
    k--;
    printf("\n");
    }
}