#include<stdio.h>
#include<string.h>
int main(){
    char s[101],t[10001];
    scanf("%100s",s);
    scanf("%10000s",t);
    int i=0,j=0;
    while(s[i]!='\0' && t[j]!='\0'){
        if(s[i]==t[j]){
            i++;
        }
        j++;
    }
    if(s[i]=='\0'){
        printf("true");
    }
    else{
        printf("false");
    }

    return 0;
}