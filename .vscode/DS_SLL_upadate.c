#include <stdio.h>
#include <stdlib.h>
struct Node
{
    int data;
    struct Node *next;
};
struct Node *head = NULL;
struct Node *tail = NULL;
void create(int data)
{
    struct Node *newnode = (struct Node *)malloc(sizeof(struct Node));
    if (newnode == NULL)
    {
        return;
    }
    newnode->data = data;
    newnode->next = NULL;
    if (head == NULL)
    {
        head = newnode;
        tail = newnode;
    }
    else
    {
        tail->next = newnode;
        tail = newnode;
    }
}
void updateNode(int pos, int newData)
{
    struct Node *temp = head;
    int i = 1;
    while (temp != NULL && i < pos)
    {
        temp = temp->next;
        i++;
    }
    if (temp != NULL)
    {
        temp->data = newData;
    }
}
void LinkedListTraversal()
{
    struct Node *temp = head;
    while (temp != NULL)
    {
        printf("%d ", temp->data);
        temp = temp->next;
    }
    printf("\n");
}

int main()
{
    int n;
    if (scanf("%d", &n) != 1)
    {
        return 0;
    }

    int data;
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &data);
        create(data);
    }

    int pos, newData;
    scanf("%d %d", &pos, &newData);
    updateNode(pos, newData);
    LinkedListTraversal();

    return 0;
}
