#include<stdio.h>
int main(){
    FILE *ptr;
    ptr=fopen("C:\\Users\\student\\Desktop\\FH1.txt","w");
    if(ptr==NULL){
        printf("error");
        return 0;
    }
    fputs("hello akalya\n",ptr);
    fputs("hello agal\n",ptr);
    fputs("hello agan\n",ptr);

    printf("confirmed");
    fclose(ptr);
}