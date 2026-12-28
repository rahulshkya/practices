#include <stdio.h>
#include <stdlib.h>

typedef struct Node{
    int data;
    struct Node *next;
    struct Node *prev;
} Node;

Node *head =NULL;

void insertBeinning(int value){
    Node *newNode;
    newNode=malloc(sizeof(struct Node));

    if(newNode == NULL){
        return;
    }

    newNode -> data = value;
    newNode -> next = head;
    newNode -> prev = NULL;

    if(head != NULL){
        head -> prev = newNode;
    }

    head = newNode;
}

//insert after a given node

void insertAfter(int key , int value){
    Node *temp = head;
    Node *newNode;

    if(head == NULL){
        printf("Empty Lists\n");
        return;
    }

    while(temp != NULL && temp->data != key){
        temp = temp -> next;
    }
    if(temp == NULL){
        printf("Node not found");
        return;
    }

    // create a new Node

    newNode =malloc(sizeof(struct Node));
    if(newNode == NULL)
       return;
    
    newNode -> data= value;
    newNode -> prev = temp;
    newNode -> next = temp ->next;

    if(temp->next != NULL){
        temp -> next ->prev = newNode;
    }
    temp -> next=newNode;
}

void display(){
    struct Node *temp =head;
    while(temp != NULL){
        printf("%d",temp -> data);
        temp = temp->next;
    }
    printf("\n");
}

int main(){
    insertBeinning(10);
    insertBeinning(20);
    insertBeinning(30);
    display();
    insertAfter(20, 25);
    display();

    return 0;
}

