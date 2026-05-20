#include <iostream>
#include <climits>
using namespace std;

#define V 5

// Find minimum distance vertex
int minDistance(int dist[], bool visited[])
{
    int min = INT_MAX;
    int minIndex;

    for(int i = 0; i < V; i++)
    {
        if(!visited[i] && dist[i] < min)
        {
            min = dist[i];

            minIndex = i;
        }
    }

    return minIndex;
}

// Dijkstra Algorithm
void dijkstra(int graph[V][V], int source)
{
    int dist[V];

    bool visited[V];

    // Initialize arrays
    for(int i = 0; i < V; i++)
    {
        dist[i] = INT_MAX;

        visited[i] = false;
    }

    // Distance of source vertex
    dist[source] = 0;

    // Process all vertices
    for(int count = 0; count < V - 1; count++)
    {
        // Select minimum distance vertex
        int u = minDistance(dist, visited);

        visited[u] = true;

        // Update adjacent vertices
        for(int v = 0; v < V; v++)
        {
            if(!visited[v] &&
               graph[u][v] &&
               dist[u] != INT_MAX &&
               dist[u] + graph[u][v] < dist[v])
            {
                dist[v] = dist[u] + graph[u][v];
            }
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
    int graph[V][V] =
    {
        {0, 4, 1, 0, 0},
        {4, 0, 2, 5, 0},
        {1, 2, 0, 8, 10},
        {0, 5, 8, 0, 2},
        {0, 0, 10, 2, 0}
    };

    int source = 0;

    dijkstra(graph, source);

    return 0;
}