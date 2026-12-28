#include<stdio.h>
#include<stdlib.h>
struct Node {
    int data;
    struct Node *next;
}; 
int main(){
    struct Node *first=NULL;    
    // a variable "first " in data typr " struct Node"
    struct Node *second=NULL;
    struct Node *third=NULL;
    // dynamic memory allocation
    first=((struct Node *)malloc(sizeof(struct Node)));
    second=((struct Node *)malloc(sizeof(struct Node)));
    third=((struct Node *)malloc(sizeof(struct Node)));
    // allocating data  and address
    first->data=100;
    second->data=200;
    third->data=300;
    first->next=second;
    second->next=third;
    third->next=NULL;
    // tarversing
    struct Node *temp=first;
    while(temp!=NULL){
        printf("%d ",temp->data);
        temp=temp->next;
    }
}
