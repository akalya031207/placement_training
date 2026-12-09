#include<stdio.h>
int main()
{
    
    float sal;
    float bonus,final_sal;
    int year;
    scanf("%f %f", &sal,&year);
    if(year > 10){
        bonus=sal*0.2;
    }
    else if (year<=5 && year>=10){
        bonus=sal*0.1;
    }

    else if( year<=1 && year>5 ){
        bonus=sal*0.05;

    }
     final_sal=sal+bonus;
    printf(" -----employee salary details--------\n");
    printf("Basic Salary: %.2f\n",sal);
    printf("Bonus Amount: %2.f\n", bonus);
    printf("Final salary: %.2f\n",final_sal);
}

