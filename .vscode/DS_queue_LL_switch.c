#include<stdio.h>
#include<stdlib.h>

struct node {
    int data;
    struct node *next;
};

int main() {
    struct node *front = NULL, *rear = NULL;
    struct node *newnode, *temp, *slow, *fast;

    int choice, data;

    while(1) {
        printf("\n1.Enqueue");
        printf("\n2.Dequeue");
        printf("\n3.Peek");
        printf("\n4.Display");
        printf("\n5.Middle");
        printf("\n6.Exit");

        printf("\nEnter choice: ");
        scanf("%d", &choice);

        switch(choice) {

            case 1:
                newnode = (struct node*)malloc(sizeof(struct node));

                printf("Enter data: ");
                scanf("%d", &data);

                newnode->data = data;
                newnode->next = NULL;

                if(front == NULL) {
                    front = newnode;
                    rear = newnode;
                }
                else {
                    rear->next = newnode;
                    rear = newnode;
                }
                break;

            case 2:
                if(front == NULL) {
                    printf("Queue is empty");
                }
                else {
                    temp = front;
                    printf("Deleted: %d", front->data);

                    front = front->next;

                    if(front == NULL) {
                        rear = NULL;
                    }

                    free(temp);
                }
                break;

            case 3:
                if(front == NULL) {
                    printf("Queue is empty");
                }
                else {
                    printf("Peek: %d", front->data);
                }
                break;

            case 4:
                if(front == NULL) {
                    printf("Queue is empty");
                }
                else {
                    temp = front;

                    while(temp != NULL) {
                        printf("%d ", temp->data);
                        temp = temp->next;
                    }
                }
                break;

            case 5:
                if(front == NULL) {
                    printf("Queue is empty");
                }
                else {
                    slow = front;
                    fast = front;

                    while(fast != NULL && fast->next != NULL) {
                        slow = slow->next;
                        fast = fast->next->next;
                    }

                    printf("Middle element: %d", slow->data);
                }
                break;

            case 6:
                exit(0);

            default:
                printf("Invalid choice");
        }
    }

    return 0;
}