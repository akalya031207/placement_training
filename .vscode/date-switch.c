#include<stdio.h>
int main()
{
    int dd,mm,yyyy,ts=0;
    scanf(" %d %d %d", &dd,&mm,&yyyy);
    switch(mm-1){
        case 12 :ts+=31;
        case 11 :ts+=30;
        case  10:ts+=31;
        case  9:ts+=30;
        case 8:ts+=31;
        case  7:ts+=31;
        case  6:ts+=30;
        case  5:ts+=31;
        case  4:ts+=30;
        case  3:ts+=31;
        case  2:ts+=28;
        case  1 :ts+=31;  
    }
    printf("%d",ts+dd);

}