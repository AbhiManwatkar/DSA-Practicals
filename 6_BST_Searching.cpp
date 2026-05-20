#include <iostream>
using namespace std;

// Structure of BST Node
struct Node
{
    int data;
    Node* left;
    Node* right;
};

// Create Node
Node* createNode(int value)
{
    Node* temp = new Node();

    temp->data = value;
    temp->left = NULL;
    temp->right = NULL;

    return temp;
}

// BST Insertion
Node* insert(Node* root, int value)
{
    if(root == NULL)
    {
        return createNode(value);
    }

    if(value < root->data)
    {
        root->left = insert(root->left, value);
    }

    else if(value > root->data)
    {
        root->right = insert(root->right, value);
    }

    return root;
}

// BST Search Function
Node* search(Node* root, int key)
{
    // Element not found
    if(root == NULL)
    {
        return NULL;
    }

    // Element found
    if(root->data == key)
    {
        return root;
    }

    // Search left subtree
    if(key < root->data)
    {
        return search(root->left, key);
    }

    // Search right subtree
    else
    {
        return search(root->right, key);
    }
}

// Main Function
int main()
{
    Node* root = NULL;

    // Creating BST

    root = insert(root, 50);
    root = insert(root, 30);
    root = insert(root, 70);
    root = insert(root, 20);
    root = insert(root, 40);
    root = insert(root, 60);
    root = insert(root, 80);

    int key;

    cout << "Enter element to search: ";
    cin >> key;

    Node* result = search(root, key);

    if(result != NULL)
    {
        cout << "Element Found: " << result->data;
    }
    else
    {
        cout << "Element Not Found";
    }

    return 0;
}