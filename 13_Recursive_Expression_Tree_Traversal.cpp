#include <iostream>
using namespace std;

// Structure of Expression Tree Node
struct Node
{
    char data;
    Node* left;
    Node* right;
};

// Create Node
Node* createNode(char value)
{
    Node* temp = new Node();

    temp->data = value;
    temp->left = NULL;
    temp->right = NULL;

    return temp;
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

// Preorder Traversal
void preorder(Node* root)
{
    if(root != NULL)
    {
        cout << root->data << " ";

        preorder(root->left);

        preorder(root->right);
    }
}

// Postorder Traversal
void postorder(Node* root)
{
    if(root != NULL)
    {
        postorder(root->left);

        postorder(root->right);

        cout << root->data << " ";
    }
}

// Main Function
int main()
{
    // Construct Expression Tree

    Node* root = createNode('*');

    root->left = createNode('+');
    root->right = createNode('C');

    root->left->left = createNode('A');
    root->left->right = createNode('B');

    // Display Traversals

    cout << "Inorder Traversal (Infix Expression):\n";
    inorder(root);

    cout << "\n\nPreorder Traversal (Prefix Expression):\n";
    preorder(root);

    cout << "\n\nPostorder Traversal (Postfix Expression):\n";
    postorder(root);

    return 0;
}