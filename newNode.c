#include <stdio.h>
#include <stdlib.h>

typedef struct Node{
    int data;
    struct Node *next;
} Node;

Node *head = NULL;

void insertOrdered(int value){
    Node *newNode ,*temp;
    newNode =(Node*)malloc(sizeof(Node));
    newNode -> data = value;
    newNode -> next =NULL;
    if(head == NULL || head -> data >= value){
        newNode -> next =head;
        head=newNode;
        return;
    }

    temp = head;

    while(temp -> next != NULL && temp -> data < value){
     
    }
}