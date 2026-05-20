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

// Function to calculate height
int height(Node* root)
{
    // Base condition
    if(root == NULL)
    {
        return 0;
    }

    // Calculate left subtree height
    int leftHeight = height(root->left);

    // Calculate right subtree height
    int rightHeight = height(root->right);

    // Return maximum height + 1
    return max(leftHeight, rightHeight) + 1;
}

// Main function
int main()
{
    // Creating Binary Tree

    Node* root = createNode(1);

    root->left = createNode(2);
    root->right = createNode(3);

    root->left->left = createNode(4);
    root->left->right = createNode(5);

    // Calculate height
    int h = height(root);

    cout << "Height of Binary Tree = " << h;

    return 0;
}