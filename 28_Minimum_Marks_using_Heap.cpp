#include <iostream>
using namespace std;

class MinHeap
{
    int heap[100];
    int size;

public:

    MinHeap()
    {
        size = 0;
    }

    // Insert into heap
    void insert(int value)
    {
        heap[size] = value;

        int current = size;

        size++;

        // Heapify upward
        while(current > 0)
        {
            int parent = (current - 1) / 2;

            // Swap if child is smaller
            if(heap[current] < heap[parent])
            {
                swap(heap[current],
                     heap[parent]);

                current = parent;
            }

            else
            {
                break;
            }
        }
    }

    // Display heap
    void display()
    {
        cout << "\nMin Heap:\n";

        for(int i = 0; i < size; i++)
        {
            cout << heap[i] << " ";
        }
    }

    // Minimum marks
    void minimumMarks()
    {
        cout << "\n\nMinimum Marks = "
             << heap[0];
    }
};

// Main Function
int main()
{
    MinHeap h;

    int n, marks;

    cout << "Enter number of students: ";
    cin >> n;

    for(int i = 0; i < n; i++)
    {
        cout << "Enter marks: ";
        cin >> marks;

        h.insert(marks);
    }

    h.display();

    h.minimumMarks();

    return 0;
}