#include <iostream>
using namespace std;

class MaxHeap
{
    int heap[100];
    int size;

public:

    MaxHeap()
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

            // Swap if child is greater
            if(heap[current] > heap[parent])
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
        cout << "\nMax Heap:\n";

        for(int i = 0; i < size; i++)
        {
            cout << heap[i] << " ";
        }
    }

    // Maximum marks
    void maximumMarks()
    {
        cout << "\n\nMaximum Marks = "
             << heap[0];
    }
};

// Main Function
int main()
{
    MaxHeap h;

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

    h.maximumMarks();

    return 0;
}