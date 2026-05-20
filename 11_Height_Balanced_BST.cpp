#include <iostream>
#include <cmath>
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

// Function to calculate height
int height(Node* root)
{
    if(root == NULL)
    {
        return 0;
    }

    int leftHeight = height(root->left);

    int rightHeight = height(root->right);

    return max(leftHeight, rightHeight) + 1;
}

// Function to check balance
bool isBalanced(Node* root)
{
    // Empty tree is balanced
    if(root == NULL)
    {
        return true;
    }

    // Calculate heights
    int leftHeight = height(root->left);

    int rightHeight = height(root->right);

    // Check balance condition
    int difference = abs(leftHeight - rightHeight);

    if(difference <= 1 &&
       isBalanced(root->left) &&
       isBalanced(root->right))
    {
        return true;
    }

    return false;
}

// Main Function
int main()
{
    Node* root = NULL;

    // Create BST

    root = insert(root, 50);
    root = insert(root, 30);
    root = insert(root, 70);
    root = insert(root, 20);
    root = insert(root, 40);
    root = insert(root, 60);
    root = insert(root, 80);

    // Check balance

    if(isBalanced(root))
    {
        cout << "BST is Height Balanced";
    }

    else
    {
        cout << "BST is NOT Height Balanced";
    }

    return 0;
}