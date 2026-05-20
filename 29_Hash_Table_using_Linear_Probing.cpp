#include <iostream>
using namespace std;

#define SIZE 10

// Structure for Telephone Record
struct Record
{
    int key;
    string name;
    long long phone;

    bool occupied = false;
};

// Hash Table
Record table[SIZE];

// Hash Function
int hashFunction(int key)
{
    return key % SIZE;
}

// Insert Function
void insert(int key, string name, long long phone)
{
    int index = hashFunction(key);

    int originalIndex = index;

    // Linear Probing
    while(table[index].occupied)
    {
        index = (index + 1) % SIZE;

        // Table full
        if(index == originalIndex)
        {
            cout << "Hash Table Full!\n";

            return;
        }
    }

    table[index].key = key;
    table[index].name = name;
    table[index].phone = phone;
    table[index].occupied = true;

    cout << "Record Inserted at index "
         << index << endl;
}

// Search Function
void search(int key)
{
    int index = hashFunction(key);

    int originalIndex = index;

    while(table[index].occupied)
    {
        if(table[index].key == key)
        {
            cout << "\nRecord Found\n";

            cout << "Name: "
                 << table[index].name;

            cout << "\nPhone Number: "
                 << table[index].phone;

            return;
        }

        index = (index + 1) % SIZE;

        if(index == originalIndex)
        {
            break;
        }
    }

    cout << "\nRecord Not Found";
}

// Display Hash Table
void display()
{
    cout << "\nHash Table:\n";

    for(int i = 0; i < SIZE; i++)
    {
        if(table[i].occupied)
        {
            cout << i
                 << " -> "
                 << table[i].name
                 << " : "
                 << table[i].phone
                 << endl;
        }

        else
        {
            cout << i
                 << " -> Empty\n";
        }
    }
}

// Main Function
int main()
{
    insert(101, "Amit", 9876543210);
    insert(102, "Rahul", 9123456780);
    insert(112, "Neha", 9988776655);

    display();

    search(112);

    return 0;
}