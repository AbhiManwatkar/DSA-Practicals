
#include <iostream>
using namespace std;

// Structure of Node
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

// Function to display leaf nodes
void displayLeafNodes(Node* root)
{
    // Base condition
    if(root == NULL)
    {
        return;
    }

    // Check leaf node
    if(root->left == NULL && root->right == NULL)
    {
        cout << root->data << " ";
    }

    // Traverse left subtree
    displayLeafNodes(root->left);

    // Traverse right subtree
    displayLeafNodes(root->right);
}

// Main function
int main()
{
    // Creating binary tree

    Node* root = createNode(1);

    root->left = createNode(2);
    root->right = createNode(3);

    root->left->left = createNode(4);
    root->left->right = createNode(5);

    root->right->right = createNode(6);

    cout << "Leaf Nodes are: ";

    displayLeafNodes(root);

    return 0;
}