#include <iostream>
#include <stack>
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

// Iterative Inorder Traversal
void inorderIterative(Node* root)
{
    stack<Node*> st;

    Node* current = root;

    while(current != NULL || !st.empty())
    {
        while(current != NULL)
        {
            st.push(current);

            current = current->left;
        }

        current = st.top();
        st.pop();

        cout << current->data << " ";

        current = current->right;
    }
}

// Iterative Preorder Traversal
void preorderIterative(Node* root)
{
    if(root == NULL)
    {
        return;
    }

    stack<Node*> st;

    st.push(root);

    while(!st.empty())
    {
        Node* current = st.top();
        st.pop();

        cout << current->data << " ";

        // Push right first
        if(current->right != NULL)
        {
            st.push(current->right);
        }

        // Push left second
        if(current->left != NULL)
        {
            st.push(current->left);
        }
    }
}

// Iterative Postorder Traversal
void postorderIterative(Node* root)
{
    if(root == NULL)
    {
        return;
    }

    stack<Node*> st1, st2;

    st1.push(root);

    while(!st1.empty())
    {
        Node* current = st1.top();
        st1.pop();

        st2.push(current);

        if(current->left != NULL)
        {
            st1.push(current->left);
        }

        if(current->right != NULL)
        {
            st1.push(current->right);
        }
    }

    while(!st2.empty())
    {
        cout << st2.top()->data << " ";

        st2.pop();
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

    cout << "Iterative Inorder Traversal:\n";
    inorderIterative(root);

    cout << "\n\nIterative Preorder Traversal:\n";
    preorderIterative(root);

    cout << "\n\nIterative Postorder Traversal:\n";
    postorderIterative(root);

    return 0;
}