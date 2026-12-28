#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

struct Node *head = NULL;

void insertEnd(int value) {

    struct Node *newNode, *temp;

    newNode = malloc(sizeof(struct Node));

    if (newNode == NULL)
        return;

    newNode->data = value;
    newNode->next = NULL;

    if (head == NULL) {
        head = newNode;
        return;
    }

    temp = head;

    while (temp->next != NULL) {
        temp = temp->next;
    }

    temp->next = newNode;
}

void insertAfter(int key, int value) {
   struct Node *newNode, *temp;

   newNode = malloc(sizeof(struct Node));

   if (newNode == NULL){
    return;
   }

   newNode->data = value;
   newNode->next=NULL;

   temp =head;
   while(temp != NULL && temp -> data != key){
    temp = temp-> next;
   }
   if(temp == NULL){
    printf("Key %d not found in the list.\n", key);
    free(newNode);
    return;
   }

   newNode -> next =temp -> next;
   temp -> next =newNode;

}

void display() {

    struct Node *temp = head;

    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }

    printf("NULL\n");
}

int main() {

    // Create existing linked list
    insertEnd(10);
    insertEnd(20);
    insertEnd(30);
    insertEnd(40);
    insertEnd(50);

    display();

    insertAfter(20, 35);

    display();

    return 0;
}