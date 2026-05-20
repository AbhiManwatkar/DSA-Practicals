#include <iostream>
#include <vector>
using namespace std;

int main()
{
    int users = 5;

    // Adjacency List
    vector<vector<int>> graph(users);

    // Add friendships

    graph[0].push_back(1);
    graph[1].push_back(0);

    graph[0].push_back(2);
    graph[2].push_back(0);

    graph[0].push_back(3);
    graph[3].push_back(0);

    graph[1].push_back(4);
    graph[4].push_back(1);

    // Find maximum degree node

    int maxFriends = 0;
    int user = -1;

    for(int i = 0; i < users; i++)
    {
        int degree = graph[i].size();

        cout << "User " << i
             << " has "
             << degree
             << " friends\n";

        if(degree > maxFriends)
        {
            maxFriends = degree;

            user = i;
        }
    }

    cout << "\nUser with maximum friends: "
         << user;

    cout << "\nNumber of friends: "
         << maxFriends;

    return 0;
}