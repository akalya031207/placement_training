#include<stdio.h>
int main(){
    double x, ans=1;
    int n;
    scanf("%d %lf",&n,&x);
    long long power=n;
    if(power<0){
        power=-power;
    }
    for(long long i=0;i<power;i++){
        ans=ans*x;
    }
    if (n<0){
        ans=1/ans;
    }
    printf("%.5lf",ans);
    
}