#include <stdio.h>
#include <stdlib.h>

// Define the structure of a node
struct Node {
    int data;
    struct Node* left;
    struct Node* right;
};

// Function to create a new node
struct Node* newNode(int data) {
    struct Node* node = (struct Node*)malloc(sizeof(struct Node));
    node->data = data;
    node->left = NULL;
    node->right = NULL;
    return node;
}

// Function to insert a new node in the BST
struct Node* insert(struct Node* node, int data) {
    // If the tree is empty, return a new node
    if (node == NULL) return newNode(data);

    // Otherwise, recursively traverse the tree
    if (data < node->data)
        node->left = insert(node->left, data);
    else if (data > node->data)
        node->right = insert(node->right, data);

    return node;
}

// Function to search for a given key in the BST
struct Node* search(struct Node* root, int key) {
    // Base case: root is null or key is present at root
    if (root == NULL || root->data == key)
        return root;

    // Key is greater than root's data, search in right subtree
    if (key > root->data)
        return search(root->right, key);

    // Key is smaller than root's data, search in left subtree
    return search(root->left, key);
}

// Driver code
int main() {
    struct Node* root = NULL;
    root = insert(root, 50);
    insert(root, 30);
    insert(root, 20);
    insert(root, 40);
    insert(root, 70);
    insert(root, 60);
    insert(root, 80);

    // Search for a key in the BST
    int key ;
    printf("enetr value to search:");
    scanf("%d",&key);
    struct Node* result = search(root, key);

    if (result != NULL)
        printf("Key %d found in the BST\n", key);
    else
        printf("Key %d not found in the BST\n", key);

    return 0;
}