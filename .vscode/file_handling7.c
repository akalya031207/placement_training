#include <stdio.h>
int main()
{
    FILE *ptr; ptr = fopen("C:\\Users\\student\\Desktop\\FH1.txt", "r");
    char ch[1000];
   
    if (ptr == NULL)
    {
        printf("error");
        return 0;
    }
    while (fgets(ch, sizeof(ch), ptr))
    {
        printf("%s", ch);
    }
    fclose(ptr);
}