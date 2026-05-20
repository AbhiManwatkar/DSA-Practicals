#include <iostream>
#include <vector>
using namespace std;

// DFS Function
void DFS(int vertex,
         vector<vector<int>>& graph,
         vector<bool>& visited)
{
    // Mark vertex visited
    visited[vertex] = true;

    // Print vertex
    cout << vertex << " ";

    // Visit adjacent vertices
    for(int i = 0; i < graph[vertex].size(); i++)
    {
        int adjacent = graph[vertex][i];

        if(!visited[adjacent])
        {
            DFS(adjacent, graph, visited);
        }
    }
}

// Main Function
int main()
{
    int vertices = 5;

    // Adjacency List
    vector<vector<int>> graph(vertices);

    // Add edges

    graph[0].push_back(1);
    graph[1].push_back(0);

    graph[0].push_back(2);
    graph[2].push_back(0);

    graph[1].push_back(3);
    graph[3].push_back(1);

    graph[1].push_back(4);
    graph[4].push_back(1);

    // Visited array
    vector<bool> visited(vertices, false);

    int startVertex = 0;

    cout << "DFS Traversal:\n";

    DFS(startVertex, graph, visited);

    return 0;
}