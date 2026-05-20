#include <iostream>
#include <queue>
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

// Level Order Traversal
void levelOrderTraversal(Node* root)
{
    // Check empty tree
    if(root == NULL)
    {
        return;
    }

    // Create queue
    queue<Node*> q;

    // Insert root
    q.push(root);

    while(!q.empty())
    {
        // Get front node
        Node* current = q.front();

        // Remove node
        q.pop();

        // Print node
        cout << current->data << " ";

        // Insert left child
        if(current->left != NULL)
        {
            q.push(current->left);
        }

        // Insert right child
        if(current->right != NULL)
        {
            q.push(current->right);
        }
    }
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

    cout << "Level Order Traversal:\n";

    levelOrderTraversal(root);

    return 0;
}