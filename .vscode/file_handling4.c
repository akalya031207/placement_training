#include<stdio.h>
int main(){
    FILE *ptr;
    int a,v;
    ptr=fopen("C:\\Users\\student\\Desktop\\FH1.txt","r"); 
    if(ptr==NULL){
        printf("error");
        return 0;
    }
    if(fscanf(ptr,"%d %d",&a,&v)){
        printf("%d:%d",a,v);
    }
    else{
        printf("invalid data");
    }
    fclose(ptr);
}