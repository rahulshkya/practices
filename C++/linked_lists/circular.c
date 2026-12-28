#include <stdio.h>
#include <stdlib.h>

typedef struct Node{
    int data;
    struct Node *next;
}Node;

Node *head =NULL;

Node *getNode(int value){
    Node *newNode;
    newNode =(Node *)malloc(sizeof(Node));

    if(newNode == NULL){
        printf("Memory Overflow\n");
        return NULL;
    }
    newNode->data = value;
    newNode->next=NULL;
    return newNode;
}

void freeNode(Node *ptr){
    free(ptr);
}

void displayCircular(Node *first){
if(first == NULL){
    return;
}
Node *p=first;
do{
    printf("%d ", p->data);
    p=p->next;
}while(p!=first);
printf("\n");
}
int main(){
    head = getNode(10);
    Node *second = getNode(20);
    Node *third = getNode(30);

    if(head == NULL || second == NULL || third == NULL){
        freeNode(head);
        freeNode(second);
        freeNode(third);
        return 1;
    }
    
    
    head->next = second;
    second->next=third;
    third->next=head;

    displayCircular(head);

    freeNode(head);
    freeNode(second);
    freeNode(third);
    return 0;
}