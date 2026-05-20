#include <iostream>
using namespace std;

#define V 4
#define INF 99999

// Floyd-Warshall Algorithm
void floydWarshall(int graph[V][V])
{
    int dist[V][V];

    // Copy graph to distance matrix
    for(int i = 0; i < V; i++)
    {
        for(int j = 0; j < V; j++)
        {
            dist[i][j] = graph[i][j];
        }
    }

    // Update shortest paths
    for(int k = 0; k < V; k++)
    {
        for(int i = 0; i < V; i++)
        {
            for(int j = 0; j < V; j++)
            {
                // Relaxation condition
                if(dist[i][k] + dist[k][j] < dist[i][j])
                {
                    dist[i][j] =
                    dist[i][k] + dist[k][j];
                }
            }
        }
    }

    // Display shortest distance matrix
    cout << "Shortest Distance Matrix:\n";

    for(int i = 0; i < V; i++)
    {
        for(int j = 0; j < V; j++)
        {
            if(dist[i][j] == INF)
            {
                cout << "INF ";
            }

            else
            {
                cout << dist[i][j] << " ";
            }
        }

        cout << endl;
    }
}

// Main Function
int main()
{
    int graph[V][V] =
    {
        {0, 3, INF, 7},
        {8, 0, 2, INF},
        {5, INF, 0, 1},
        {2, INF, INF, 0}
    };

    floydWarshall(graph);

    return 0;
}