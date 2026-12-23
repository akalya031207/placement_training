#include<stdio.h>
#include<string.h>

int main(){
    char haystack[10001],needle[10001];

    scanf("%10000s",haystack);
    scanf("%10000s",needle);

    int n=strlen(haystack);
    int m=strlen(needle);

    for(int i=0;i<=n-m;i++){
        if(strncmp(&haystack[i],needle,m)==0){
            printf("%d",i);
            return 0;
        }
    }

    printf("-1");

    return 0;
}