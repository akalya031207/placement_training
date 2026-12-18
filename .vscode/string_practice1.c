#include<stdio.h>
#include<string.h>
int main(){
      char name[]="jagan";
      char *ptr=name;
      for(int i=0;i<strlen(name);i++){
        printf("%c",*(ptr+i));
      }
      printf("\n");
    //   find length without using strlen
    char pro[]="java";
    int i=0;
    while(pro[i]!='\0'){
        i++;
    }
    printf("%d",i);
}
