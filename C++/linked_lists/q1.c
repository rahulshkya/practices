#include <stdio.h>
#include <stdlib.h>

typedef struct Node
{
    int data;
    struct Node *next;
} Node;

Node *head = NULL;

Node *getNode(){
    Node *newNode;
    newNode = (Node *)malloc(sizeof(Node));
    
    if(newNode == NULL){
      printf("Memory Overflow\n");
      return NULL;  
    }
    newNode -> next = NULL;
    return newNode;
    
}

void freeNode(Node *ptr){
    free(ptr);
}

int main(){
    head = getNode();
    if(head == NULL){
        return 1;
    }

    printf("Enter data: ");
    scanf("%d", &head->data);

    printf("Node Data: %d\n", head->data);

    freeNode(head);
    head =NULL;
    printf("Node freed successfully\n");
    return 0;
    
    
       
}