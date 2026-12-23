#include<stdio.h>
int main(){
    FILE *ptr;
    ptr=fopen("C:\\Users\\student\\Desktop\\FH1.txt","a");
    if(ptr==NULL){
        printf("error in opening file");
        return 0;
    }
    fprintf(ptr,"\n end of the paragrath");
    fclose(ptr);
    printf("confirmed!!");
}