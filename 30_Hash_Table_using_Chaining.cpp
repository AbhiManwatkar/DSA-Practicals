#include <iostream>
using namespace std;

#define SIZE 10

// Node Structure
struct Node
{
    int key;
    string name;
    long long phone;

    Node* next;
};

// Hash Table
Node* table[SIZE];

// Hash Function
int hashFunction(int key)
{
    return key % SIZE;
}

// Insert Function
void insert(int key, string name, long long phone)
{
    int index = hashFunction(key);

    // Create new node
    Node* newNode = new Node();

    newNode->key = key;
    newNode->name = name;
    newNode->phone = phone;

    newNode->next = NULL;

    // Insert at beginning
    if(table[index] == NULL)
    {
        table[index] = newNode;
    }

    else
    {
        newNode->next = table[index];

        table[index] = newNode;
    }

    cout << "Record Inserted at index "
         << index << endl;
}

// Search Function
void search(int key)
{
    int index = hashFunction(key);

    Node* temp = table[index];

    int comparisons = 0;

    while(temp != NULL)
    {
        comparisons++;

        if(temp->key == key)
        {
            cout << "\nRecord Found\n";

            cout << "Name: "
                 << temp->name;

            cout << "\nPhone Number: "
                 << temp->phone;

            cout << "\nComparisons: "
                 << comparisons;

            return;
        }

        temp = temp->next;
    }

    cout << "\nRecord Not Found";
}

// Display Function
void display()
{
    cout << "\nHash Table:\n";

    for(int i = 0; i < SIZE; i++)
    {
        cout << i << " -> ";

        Node* temp = table[i];

        while(temp != NULL)
        {
            cout << temp->name
                 << " ";

            temp = temp->next;
        }

        cout << endl;
    }
}

// Main Function
int main()
{
    // Initialize table
    for(int i = 0; i < SIZE; i++)
    {
        table[i] = NULL;
    }

    insert(101, "Amit", 9876543210);
    insert(111, "Rahul", 9123456780);
    insert(121, "Neha", 9988776655);

    display();

    search(111);

    return 0;
}