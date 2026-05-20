#include <iostream>
#include <climits>
using namespace std;

#define V 5
#define E 8

// Structure for Edge
struct Edge
{
    int src, dest, weight;
};

// Bellman-Ford Algorithm
void bellmanFord(Edge edges[], int source)
{
    int dist[V];

    // Initialize distances
    for(int i = 0; i < V; i++)
    {
        dist[i] = INT_MAX;
    }

    dist[source] = 0;

    // Relax edges V-1 times
    for(int i = 1; i <= V - 1; i++)
    {
        for(int j = 0; j < E; j++)
        {
            int u = edges[j].src;
            int v = edges[j].dest;
            int w = edges[j].weight;

            // Relaxation condition
            if(dist[u] != INT_MAX &&
               dist[u] + w < dist[v])
            {
                dist[v] = dist[u] + w;
            }
        }
    }

    // Check negative weight cycle
    for(int j = 0; j < E; j++)
    {
        int u = edges[j].src;
        int v = edges[j].dest;
        int w = edges[j].weight;

        if(dist[u] != INT_MAX &&
           dist[u] + w < dist[v])
        {
            cout << "Negative Weight Cycle Detected!";

            return;
        }
    }

    // Display shortest distances
    cout << "Vertex\tDistance from Source\n";

    for(int i = 0; i < V; i++)
    {
        cout << i
             << "\t"
             << dist[i]
             << endl;
    }
}

// Main Function
int main()
{
    Edge edges[E] =
    {
        {0, 1, -1},
        {0, 2, 4},
        {1, 2, 3},
        {1, 3, 2},
        {1, 4, 2},
        {3, 2, 5},
        {3, 1, 1},
        {4, 3, -3}
    };

    int source = 0;

    bellmanFord(edges, source);

    return 0;
}