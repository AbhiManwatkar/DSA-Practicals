#include <iostream>
using namespace std;

// Structure of tree node
struct Node
{
    int data;
    Node* left;
    Node* right;
};

// Function to create a new node
Node* createNode(int value)
{
    Node* temp = new Node();

    temp->data = value;
    temp->left = NULL;
    temp->right = NULL;

    return temp;
}

// Function to insert node
void insertNode(Node* root, int value)
{
    int choice;

    cout << "Where do you want to insert " << value << " ?\n";
    cout << "1. Left of " << root->data << endl;
    cout << "2. Right of " << root->data << endl;
    cin >> choice;

    // Insert on left side
    if(choice == 1)
    {
        if(root->left == NULL)
        {
            root->left = createNode(value);
        }
        else
        {
            insertNode(root->left, value);
        }
    }

    // Insert on right side
    else if(choice == 2)
    {
        if(root->right == NULL)
        {
            root->right = createNode(value);
        }
        else
        {
            insertNode(root->right, value);
        }
    }

    else
    {
        cout << "Invalid Choice!" << endl;
    }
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
        cout << "Enter node value: ";
        cin >> value;

        // First node becomes root
        if(root == NULL)
        {
            root = createNode(value);
        }
        else
        {
            insertNode(root, value);
        }
    }

    cout << "\nInorder Traversal of Tree:\n";
    inorder(root);

    return 0;
}