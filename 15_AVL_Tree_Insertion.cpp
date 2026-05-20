#include <iostream>
using namespace std;

// Structure of AVL Node
struct Node
{
    int data;
    Node* left;
    Node* right;
    int height;
};

// Function to get height
int getHeight(Node* root)
{
    if(root == NULL)
    {
        return 0;
    }

    return root->height;
}

// Function to get maximum
int maxValue(int a, int b)
{
    return (a > b) ? a : b;
}

// Create Node
Node* createNode(int value)
{
    Node* temp = new Node();

    temp->data = value;
    temp->left = NULL;
    temp->right = NULL;
    temp->height = 1;

    return temp;
}

// Right Rotation
Node* rightRotate(Node* y)
{
    Node* x = y->left;

    Node* T2 = x->right;

    // Rotation
    x->right = y;
    y->left = T2;

    // Update heights
    y->height = maxValue(getHeight(y->left),
                         getHeight(y->right)) + 1;

    x->height = maxValue(getHeight(x->left),
                         getHeight(x->right)) + 1;

    return x;
}

// Left Rotation
Node* leftRotate(Node* x)
{
    Node* y = x->right;

    Node* T2 = y->left;

    // Rotation
    y->left = x;
    x->right = T2;

    // Update heights
    x->height = maxValue(getHeight(x->left),
                         getHeight(x->right)) + 1;

    y->height = maxValue(getHeight(y->left),
                         getHeight(y->right)) + 1;

    return y;
}

// Get Balance Factor
int getBalance(Node* root)
{
    if(root == NULL)
    {
        return 0;
    }

    return getHeight(root->left) -
           getHeight(root->right);
}

// AVL Insertion
Node* insert(Node* root, int value)
{
    // Normal BST insertion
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

    else
    {
        return root;
    }

    // Update height
    root->height = 1 + maxValue(getHeight(root->left),
                                getHeight(root->right));

    // Get balance factor
    int balance = getBalance(root);

    // LL Rotation
    if(balance > 1 &&
       value < root->left->data)
    {
        return rightRotate(root);
    }

    // RR Rotation
    if(balance < -1 &&
       value > root->right->data)
    {
        return leftRotate(root);
    }

    // LR Rotation
    if(balance > 1 &&
       value > root->left->data)
    {
        root->left = leftRotate(root->left);

        return rightRotate(root);
    }

    // RL Rotation
    if(balance < -1 &&
       value < root->right->data)
    {
        root->right = rightRotate(root->right);

        return leftRotate(root);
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

    root = insert(root, 30);
    root = insert(root, 20);
    root = insert(root, 10);

    root = insert(root, 40);
    root = insert(root, 50);

    cout << "Inorder Traversal of AVL Tree:\n";

    inorder(root);

    return 0;
}