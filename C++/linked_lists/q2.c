#include <stdio.h>
#include <stdlib.h>

typedef struct Node{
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

    newNode->next = NULL;

    return newNode;
}


void freeNode(Node *ptr){
    free(ptr);
}
void traversal(){
    Node *temp = head;

    while(temp != NULL){
        printf("Node Data: %d\n", temp->data);
        temp = temp->next;
    }
}

int searchings(int key){
    Node *temp=head;
    while(temp != NULL){
        if(temp -> data == key){
          printf("found");
          return 1;
        }
        temp = temp -> next;
    }
}

int main(){

    head = getNode();
    if(head == NULL)
        return 1;
    
   
Node *newNode1 = getNode();
Node *newNode2 = getNode();

head->data = 10;
head->next = newNode1;

newNode1->data = 89;
newNode1->next = newNode2;

newNode2->data = 99;
newNode2->next = NULL;
    // Node *second = getNode();
    // if(second == NULL){
    //     freeNode(head);
    //     return 1;
    // }

    // Node *third = getNode();
    // if(third == NULL){
    //     freeNode(second);
    //     freeNode(head);
    //     return 1;
    // }

    // head->data = 10;
    // second->data = 20;
    // third->data = 30;

    // head->next = second;
    // second->next = third;

    // traversal();

    // freeNode(third);
    // freeNode(second);
    // freeNode(head);
    // head = NULL;

 searchings(89);


    return 0;
}