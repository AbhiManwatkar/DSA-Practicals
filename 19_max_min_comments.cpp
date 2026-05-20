#include <iostream>
#include <vector>
using namespace std;

// Structure for User
struct User
{
    string name;
    int comments;
};

int main()
{
    int n;

    cout << "Enter number of users: ";
    cin >> n;

    vector<User> users(n);

    // Input user information

    for(int i = 0; i < n; i++)
    {
        cout << "\nEnter user name: ";
        cin >> users[i].name;

        cout << "Enter number of comments: ";
        cin >> users[i].comments;
    }

    // Assume first user has max and min comments

    int maxComments = users[0].comments;
    int minComments = users[0].comments;

    string maxUser = users[0].name;
    string minUser = users[0].name;

    // Find max and min comments

    for(int i = 1; i < n; i++)
    {
        // Maximum comments
        if(users[i].comments > maxComments)
        {
            maxComments = users[i].comments;

            maxUser = users[i].name;
        }

        // Minimum comments
        if(users[i].comments < minComments)
        {
            minComments = users[i].comments;

            minUser = users[i].name;
        }
    }

    // Display result

    cout << "\nUser with Maximum Comments: "
         << maxUser;

    cout << "\nNumber of Comments: "
         << maxComments;

    cout << "\n\nUser with Minimum Comments: "
         << minUser;

    cout << "\nNumber of Comments: "
         << minComments;

    return 0;
}