#include <iostream>
#include <climits>
using namespace std;

#define V 5

// Function to find minimum key vertex
int minKey(int key[], bool visited[])
{
    int min = INT_MAX;
    int minIndex;

    for(int i = 0; i < V; i++)
    {
        if(!visited[i] && key[i] < min)
        {
            min = key[i];

            minIndex = i;
        }
    }

    return minIndex;
}

// Function to print MST
void printMST(int parent[], int graph[V][V])
{
    int totalCost = 0;

    cout << "Edge \tWeight\n";

    for(int i = 1; i < V; i++)
    {
        cout << parent[i]
             << " - "
             << i
             << "\t"
             << graph[i][parent[i]]
             << endl;

        totalCost += graph[i][parent[i]];
    }

    cout << "\nTotal Minimum Cost = "
         << totalCost;
}

// Prim's Algorithm
void primMST(int graph[V][V])
{
    int parent[V];

    int key[V];

    bool visited[V];

    // Initialize arrays
    for(int i = 0; i < V; i++)
    {
        key[i] = INT_MAX;

        visited[i] = false;
    }

    // Start from vertex 0
    key[0] = 0;

    parent[0] = -1;

    // MST contains V vertices
    for(int count = 0; count < V - 1; count++)
    {
        // Select minimum key vertex
        int u = minKey(key, visited);

        visited[u] = true;

        // Update adjacent vertices
        for(int v = 0; v < V; v++)
        {
            if(graph[u][v] &&
               !visited[v] &&
               graph[u][v] < key[v])
            {
                parent[v] = u;

                key[v] = graph[u][v];
            }
        }
    }

    // Print MST
    printMST(parent, graph);
}

// Main Function
int main()
{
    int graph[V][V] =
    {
        {0, 2, 0, 6, 0},
        {2, 0, 3, 8, 5},
        {0, 3, 0, 0, 7},
        {6, 8, 0, 0, 9},
        {0, 5, 7, 9, 0}
    };

    primMST(graph);

    return 0;
}