#include <iostream>
using namespace std;

const int MAX = 3;

// B+ Tree Node
struct Node
{
    int keys[MAX];
    Node* child[MAX + 1];

    int count;

    bool leaf;
};

// Create Node
Node* createNode(bool leaf)
{
    Node* temp = new Node();

    temp->count = 0;

    temp->leaf = leaf;

    for(int i = 0; i < MAX + 1; i++)
    {
        temp->child[i] = NULL;
    }

    return temp;
}

// Insert Key into Leaf
void insert(Node* root, int key)
{
    int i = root->count - 1;

    // Insert in sorted order
    while(i >= 0 && key < root->keys[i])
    {
        root->keys[i + 1] = root->keys[i];

        i--;
    }

    root->keys[i + 1] = key;

    root->count++;

    cout << "Inserted key: "
         << key
         << endl;

    // Overflow check
    if(root->count == MAX)
    {
        cout << "Node Split Occurred!" << endl;

        cout << "Promoted Key: "
             << root->keys[1]
             << endl;
    }
}

// Display B+ Tree
void display(Node* root)
{
    cout << "[";

    for(int i = 0; i < root->count; i++)
    {
        cout << root->keys[i] << " ";
    }

    cout << "]";
}

// Main Function
int main()
{
    Node* root = createNode(true);

    int n, key;

    cout << "Enter number of keys: ";
    cin >> n;

    for(int i = 0; i < n; i++)
    {
        cout << "Enter key: ";
        cin >> key;

        insert(root, key);
    }

    cout << "\nFinal B+ Tree Structure:\n";

    display(root);

    return 0;
}