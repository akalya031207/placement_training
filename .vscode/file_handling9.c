#include<stdio.h>
int main(){
    int result = rename("C:\\Users\\student\\Desktop\\FH1.txt","C:\\Users\\student\\Desktop\\renamed_file.txt");
    if(result==0){
        printf("file renamed");

    }
    else{
        printf("error");
    }
}