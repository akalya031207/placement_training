#include<stdio.h>
#include<string.h>
int main(){
    // string declaration
    char name[20]="jagan";
    char name1[]="praveen";
    char name2[]={'g','o','k','u','l','\0'};
    printf("%s\n",name);
    // user input
    char name3[20];
    scanf("%s",&name3);
    printf("%s\n",name3);
    getchar();
    char greet[30];
    fgets(greet,sizeof(greet),stdin);
    printf("%s",greet);
    // string function
    char programming[30]="java programming";
    printf("%d\n",strlen(programming));
    printf("\n");
    char a[20]="Node.js";
    char b[20];
    strcpy(b,a);
    printf("%s",b);
    printf("\n");
    char c[20]="hello";
    char d[]="world";
    strcat(c,d);
    printf("%s\n",c);
    char e[20]="hello";
    char f[20]="hello";
    printf("\n");
    printf("%d",strcmp(e,f));
    printf("\n");
    char g[20]="java script";
    strrev(g);
    printf("%s",g);
    printf("\n");
    // ASCII
    char ch;
    scanf("%c",&ch);
    printf("%d\n",ch);
    int num;
    scanf("%d",&num);
    printf("%c\n",num);
    char chr='A';
    chr=chr+32;
    printf("%c",chr);
}
