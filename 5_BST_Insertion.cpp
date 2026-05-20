#include <iostream>
using namespace std;

// Structure of BST Node
struct Node
{
    int data;
    Node* left;
    Node* right;
};

// Function to create node
Node* createNode(int value)
{
    Node* temp = new Node();

    temp->data = value;
    temp->left = NULL;
    temp->right = NULL;

    return temp;
}

// BST Insertion Function
Node* insert(Node* root, int value)
{
    // If tree is empty
    if(root == NULL)
    {
        return createNode(value);
    }

    // Insert in left subtree
    if(value < root->data)
    {
        root->left = insert(root->left, value);
    }

    // Insert in right subtree
    else if(value > root->data)
    {
        root->right = insert(root->right, value);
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

    int n, value;

    cout << "Enter number of nodes: ";
    cin >> n;

    for(int i = 0; i < n; i++)
    {
        cout << "Enter value: ";
        cin >> value;

        root = insert(root, value);
    }

    cout << "\nInorder Traversal of BST:\n";

    inorder(root);

    return 0;
}