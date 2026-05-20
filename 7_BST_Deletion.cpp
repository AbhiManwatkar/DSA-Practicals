#include <iostream>
using namespace std;

// Structure of BST Node
struct Node
{
    int data;
    Node* left;
    Node* right;
};

// Create node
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

// Find minimum value node
Node* findMin(Node* root)
{
    while(root->left != NULL)
    {
        root = root->left;
    }

    return root;
}

// BST Deletion
Node* deleteNode(Node* root, int key)
{
    // Node not found
    if(root == NULL)
    {
        return NULL;
    }

    // Search in left subtree
    if(key < root->data)
    {
        root->left = deleteNode(root->left, key);
    }

    // Search in right subtree
    else if(key > root->data)
    {
        root->right = deleteNode(root->right, key);
    }

    // Node found
    else
    {
        // Case 1: Leaf node
        if(root->left == NULL && root->right == NULL)
        {
            delete root;
            return NULL;
        }

        // Case 2: One child (right)
        else if(root->left == NULL)
        {
            Node* temp = root->right;

            delete root;

            return temp;
        }

        // Case 2: One child (left)
        else if(root->right == NULL)
        {
            Node* temp = root->left;

            delete root;

            return temp;
        }

        // Case 3: Two children
        else
        {
            Node* temp = findMin(root->right);

            root->data = temp->data;

            root->right = deleteNode(root->right, temp->data);
        }
    }

    return root;
}

// Inorder Traversal
void inorder(Node* root)
{
    if(root != NULL)
    {
        inorder(root->left);
        cout << root->data << " ";
        inorder(root->right);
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

    cout << "BST before deletion:\n";
    inorder(root);

    int key;

    cout << "\n\nEnter node to delete: ";
    cin >> key;

    root = deleteNode(root, key);

    cout << "\nBST after deletion:\n";
    inorder(root);

    return 0;
}