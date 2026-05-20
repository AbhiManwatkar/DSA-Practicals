#include <iostream>
#include <algorithm>
using namespace std;

#define V 4
#define E 5

// Structure for Edge
struct Edge
{
    int src, dest, weight;
};

// Compare edges by weight
bool compare(Edge a, Edge b)
{
    return a.weight < b.weight;
}

// Disjoint Set Array
int parent[V];

// Find function
int find(int i)
{
    while(parent[i] != i)
    {
        i = parent[i];
    }

    return i;
}

// Union function
void unionSet(int a, int b)
{
    int rootA = find(a);

    int rootB = find(b);

    parent[rootA] = rootB;
}

// Kruskal Algorithm
void kruskalMST(Edge edges[])
{
    // Sort edges
    sort(edges, edges + E, compare);

    // Initialize sets
    for(int i = 0; i < V; i++)
    {
        parent[i] = i;
    }

    int edgeCount = 0;

    int totalCost = 0;

    cout << "Selected Edges:\n";

    // Process edges
    for(int i = 0; i < E && edgeCount < V - 1; i++)
    {
        int srcParent = find(edges[i].src);

        int destParent = find(edges[i].dest);

        // No cycle
        if(srcParent != destParent)
        {
            cout << edges[i].src
                 << " - "
                 << edges[i].dest
                 << " : "
                 << edges[i].weight
                 << endl;

            totalCost += edges[i].weight;

            unionSet(srcParent, destParent);

            edgeCount++;
        }
    }

    cout << "\nMinimum Cost = "
         << totalCost;
}

// Main Function
int main()
{
    Edge edges[E] =
    {
        {0, 1, 2},
        {0, 3, 6},
        {1, 2, 3},
        {1, 3, 5},
        {2, 3, 4}
    };

    kruskalMST(edges);

    return 0;
}