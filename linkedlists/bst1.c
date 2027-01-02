
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *left;
    struct Node *right;
};

// Create a new node
struct Node* createNode(int value) {

    struct Node *newNode;

    newNode = malloc(sizeof(struct Node));

    if (newNode == NULL)
        exit(1);

    newNode->data = value;
    newNode->left = NULL;
    newNode->right = NULL;

    return newNode;
}

// Insertion in BST
struct Node* insert(struct Node *root, int value) {

    if (root == NULL) {
        return createNode(value);
    }

    if (value < root->data) {
        root->left = insert(root->left, value);
    }

    else if (value > root->data) {
        root->right = insert(root->right, value);
    }

    return root;
}

// Searching in BST
struct Node* search(struct Node *root, int key) {

    if (root == NULL) {
        return NULL;
    }

    if (key == root->data) {
        return root;
    }

    if (key < root->data) {
        return search(root->left, key);
    }

    else {
        return search(root->right, key);
    }
}

int main() {

    struct Node *root = NULL;
    struct Node *result;

    int key;

    root = insert(root, 50);
    root = insert(root, 30);
    root = insert(root, 70);
    root = insert(root, 20);
    root = insert(root, 40);
    root = insert(root, 60);
    root = insert(root, 80);

    printf("Enter value to search: ");
    scanf("%d", &key); 

    result = search(root, key);

    if (result == NULL) {
        printf("Node not found");
    }

    else {
        printf("Node found: %d", result->data);
    }

    return 0;
}
