#include<stdio.h>
int main(){
    int m1, m2;
    printf("enter the marks");
    scanf("%d %d",&m1,&m2);
    if(m1>=35){
        if(m2>=35){
            printf("the student is pass");

        }
        else{
            printf("the student is fail");
        }
    }else{
        printf("the student is fail");
    }
}