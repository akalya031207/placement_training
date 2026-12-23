#include<stdio.h>
int main(){
    FILE *ptr;
    ptr=fopen("C:\\Users\\student\\Desktop\\FH1.txt","w");
    if(ptr==NULL){
        printf("error in opening file");
        return 0;
    }
    fprintf(ptr,"Hello,good morning");
    fclose(ptr);
    printf("confirmed!!");
}