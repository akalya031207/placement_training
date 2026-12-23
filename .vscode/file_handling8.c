#include<stdio.h>
int main(){
    int result = remove("C:\\Users\\student\\Desktop\\FH1.txt");
    if(result==0){
        printf("file deleted");

    }
    else{
        printf("error");
    }
}