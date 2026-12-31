#include <stdio.h>
int main()
{
    int stack[100], top = -1;
    int choice, value, n;
    printf("Enter stack size: ");
    scanf("%d", &n);
    while (1)
    {
        
        scanf("%d", &choice);
        switch (choice)
        {
        case 1:
            if (top == n - 1)
            {
                printf("Stack Overflow");
            }
            else
            {
                printf("Enter value: ");
                scanf("%d", &value);
                top++;
                stack[top] = value;
                printf("Element inserted");
            }
            break;
        case 2:
            if (top == -1)
            {
                printf("Stack Underflow");
            }
            else
            {
                printf("Deleted element: %d", stack[top]);
                top--;
            }
            break;
        case 3:
            if (top == -1)
            {
                printf("Stack is empty");
            }
            else
            {
                printf("Top element: %d", stack[top]);
            }
            break;
        case 4:
            if (top == -1)
            {
                printf("Stack is empty");
            }
            else
            {
                printf("Stack elements:\n");
                for (int i = top; i >= 0; i--)
                {
                    printf("%d\n", stack[i]);
                }
            }
            break;
        case 5:
            return 0;
        default:
            printf("Invalid choice");
        }
    }
    return 0;
}