#include <stdio.h>
#include <stdlib.h>

typedef struct Node
{
    int data;
    struct Node *next;
} Node;

Node *head =NULL;

void freeNode(Node *ptr){
    free(ptr);
}

void deleteNode(int key){
    Node *curr = head;
    Node *prev = NULL;

    while(curr != NULL && curr->data != key){
       prev = curr;
       curr = curr->next;
    }
    if(curr == NULL) return;

    if(prev == NULL){
        head = curr -> next;
    }
    else{
        prev -> next = curr->next;
    }

    freeNode(curr);

}