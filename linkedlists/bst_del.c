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

    if (root == NULL)
        return createNode(value);

    if (value < root->data) {
        root->left = insert(root->left, value);
    }

    else if (value > root->data) {
        root->right = insert(root->right, value);
    }

    return root;
}

// Find minimum node

struct Node* findMin(struct Node *root) {

    while (root->left != NULL) {
        root = root->left;
    }

    return root;
}

// Deletion in BST

struct Node* deleteNode(struct Node *root, int key) {

    if (root == NULL)
        return NULL;

    if (key < root->data) {
        root->left = deleteNode(root->left, key);
    }

    else if (key > root->data) {
        root->right = deleteNode(root->right, key);
    }

    else {

        // Case 1 and Case 2
        if (root->left == NULL) {

            struct Node *temp = root->right;

            free(root);

            return temp;
        }

        else if (root->right == NULL) {

            struct Node *temp = root->left;

            free(root);

            return temp;
        }

        // Case 3: Two children
        struct Node *temp = findMin(root->right);
        
        root->data = temp->data;
        
        root->right = deleteNode(root->right , temp->data);
        free(temp);
    }
    
    return root;
}

// Inorder traversal
 
void inorder(struct Node *root) {

    if (root == NULL)
        return;

    inorder(root->left);
    printf("%d ", root->data);
    inorder(root->right);
}

int main() {

    struct Node *root = NULL;
    int key;

    int arr[] = {50, 30, 70, 20, 40, 60, 80};

    int n = sizeof(arr) / sizeof(arr[0]);

    for (int i = 0; i < n; i++) {
        root = insert(root, arr[i]);
    }

    printf("Before deletion: ");
    inorder(root);

    printf("\nEnter node to delete: ");
    if (scanf("%d", &key) != 1)
        return 1;

    root = deleteNode(root, key);

    printf("After deletion: ");
    inorder(root);

    return 0;
}