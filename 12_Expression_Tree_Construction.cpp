#include <iostream>
#include <stack>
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

// Function to check operator
bool isOperator(char ch)
{
    return (ch == '+' ||
            ch == '-' ||
            ch == '*' ||
            ch == '/');
}

// Construct Expression Tree
Node* constructTree(string postfix)
{
    stack<Node*> st;

    for(int i = 0; i < postfix.length(); i++)
    {
        char ch = postfix[i];

        // Operand
        if(!isOperator(ch))
        {
            st.push(createNode(ch));
        }

        // Operator
        else
        {
            Node* opNode = createNode(ch);

            Node* rightChild = st.top();
            st.pop();

            Node* leftChild = st.top();
            st.pop();

            opNode->left = leftChild;
            opNode->right = rightChild;

            st.push(opNode);
        }
    }

    return st.top();
}

// Inorder Traversal
void inorder(Node* root)
{
    if(root != NULL)
    {
        inorder(root->left);

        cout << root->data;

        inorder(root->right);
    }
}

// Main Function
int main()
{
    string postfix;

    cout << "Enter postfix expression: ";
    cin >> postfix;

    Node* root = constructTree(postfix);

    cout << "\nInorder Traversal of Expression Tree:\n";

    inorder(root);

    return 0;
}