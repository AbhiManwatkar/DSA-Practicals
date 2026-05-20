#include <iostream>
#include <vector>
#include <queue>
using namespace std;

// BFS Function
void BFS(int startVertex,
         vector<vector<int>>& graph,
         vector<bool>& visited)
{
    // Create queue
    queue<int> q;

    // Mark visited
    visited[startVertex] = true;

    // Insert start vertex
    q.push(startVertex);

    while(!q.empty())
    {
        // Get front vertex
        int current = q.front();

        // Remove from queue
        q.pop();

        // Print vertex
        cout << current << " ";

        // Traverse adjacent vertices
        for(int i = 0; i < graph[current].size(); i++)
        {
            int adjacent = graph[current][i];

            // If not visited
            if(!visited[adjacent])
            {
                visited[adjacent] = true;

                q.push(adjacent);
            }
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

    cout << "BFS Traversal:\n";

    BFS(startVertex, graph, visited);

    return 0;
}