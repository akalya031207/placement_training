#include<stdio.h>
int main(){
     int n=5,i,j,k=5;
     int l=0,o;
    for(i=1;i<=n;i++){
        for(o=1;o<=l;o++){
            printf("  ");
        }
        for(j=1;j<=k;j++){
            printf("* ");
        }
    l++;
    k--;
    printf("\n");
    }
}