#include <stdio.h>
#include <stdlib.h>

struct Node{
    int data;
    struct Node *left;
    struct Node *right;
};

//create new node

struct Node *createNode(int value){
    struct Node *newNode;

    newNode = malloc(sizeof(struct Node));
    if(newNode == NULL)
        exit(1);

    newNode -> data =value;
    newNode -> left = NULL;
    newNode -> right = NULL;

    return newNode;
    
}


struct Node *insert(struct node *root, int value){
    if(root == NULL){
        
    }
}
