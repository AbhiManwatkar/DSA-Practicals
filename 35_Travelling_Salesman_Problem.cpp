#include <iostream>
#include <climits>
using namespace std;

#define V 4

int minimumCost = INT_MAX;

// TSP Function
void tsp(int graph[V][V],
         bool visited[],
         int currentCity,
         int count,
         int cost)
{
    // All cities visited
    if(count == V &&
       graph[currentCity][0])
    {
        minimumCost =
        min(minimumCost,
            cost + graph[currentCity][0]);

        return;
    }

    // Visit unvisited cities
    for(int i = 0; i < V; i++)
    {
        if(!visited[i] &&
           graph[currentCity][i])
        {
            visited[i] = true;

            tsp(graph,
                visited,
                i,
                count + 1,
                cost + graph[currentCity][i]);

            // Backtracking
            visited[i] = false;
        }
    }
}

// Main Function
int main()
{
    int graph[V][V] =
    {
        {0, 10, 15, 20},
        {10, 0, 35, 25},
        {15, 35, 0, 30},
        {20, 25, 30, 0}
    };

    bool visited[V];

    // Initialize visited array
    for(int i = 0; i < V; i++)
    {
        visited[i] = false;
    }

    // Start from city 0
    visited[0] = true;

    tsp(graph,
        visited,
        0,
        1,
        0);

    cout << "Minimum Cost = "
         << minimumCost;

    return 0;
}