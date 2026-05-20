#include <iostream>
using namespace std;

const int MAX = 3;

// B-Tree Node
struct BTreeNode
{
    int keys[MAX];
    BTreeNode* child[MAX + 1];
    int count;
    bool leaf;
};

// Create Node
BTreeNode* createNode(bool leaf)
{
    BTreeNode* node = new BTreeNode();

    node->count = 0;
    node->leaf = leaf;

    for(int i = 0; i < MAX + 1; i++)
    {
        node->child[i] = NULL;
    }

    return node;
}

// Display Tree
void display(BTreeNode* root)
{
    if(root != NULL)
    {
        int i;

        for(i = 0; i < root->count; i++)
        {
            if(!root->leaf)
            {
                display(root->child[i]);
            }

            cout << root->keys[i] << " ";
        }

        if(!root->leaf)
        {
            display(root->child[i]);
        }
    }
}

// Insert in non-full node
void insertNonFull(BTreeNode* root, int key)
{
    int i = root->count - 1;

    // Leaf node
    if(root->leaf)
    {
        while(i >= 0 && key < root->keys[i])
        {
            root->keys[i + 1] = root->keys[i];

            i--;
        }

        root->keys[i + 1] = key;

        root->count++;

        cout << "Inserted key "
             << key
             << endl;
    }
}

// Main Function
int main()
{
    BTreeNode* root = createNode(true);

    int n, key;

    cout << "Enter number of keys: ";
    cin >> n;

    for(int i = 0; i < n; i++)
    {
        cout << "Enter key: ";
        cin >> key;

        // Simple insertion
        insertNonFull(root, key);

        // Check overflow
        if(root->count == MAX)
        {
            cout << "Node Split Occurred!" << endl;

            cout << "Middle Key Promoted: "
                 << root->keys[1]
                 << endl;
        }
    }

    cout << "\nB-Tree Keys:\n";

    display(root);

    return 0;
}