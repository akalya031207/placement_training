#include <stdio.h>
int main()
{
    FILE *ptr;
    char ch[1000];
    ptr = fopen("C:\\Users\\student\\Desktop\\FH1.txt", "r");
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