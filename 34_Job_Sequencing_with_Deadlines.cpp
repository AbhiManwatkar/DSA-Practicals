#include<iostream>
#include<algorithm>
#include<vector>

using namespace std;

bool compare(pair<int,int>p1, pair<int,int> p2)
{
    return p1.second>p2.second;
}



int sequencing(vector<pair<int,int>> jobs)
{
    // pair = (deadline, profit)

    int n = jobs.size();

    // Step 1: sort by profit (descending)
    sort(jobs.begin(), jobs.end(), [](pair<int,int> a, pair<int,int> b){
        return a.second > b.second;
    });

    // Step 2: find max deadline
    int maxDeadline = 0;
    for(int i = 0; i < n; i++)
    {
        maxDeadline = max(maxDeadline, jobs[i].first);
    }

    // Step 3: create slots
    vector<bool> slot(maxDeadline + 1, false);

    int profit = 0;

    // Step 4: assign jobs
    for(int i = 0; i < n; i++)
    {
        // try to place job in latest possible slot
        for(int j = jobs[i].first; j > 0; j--)
        {
            if(slot[j] == false)
            {
                slot[j] = true;
                profit += jobs[i].second;
                break;
            }
        }
    }

    return profit;
}


int main()
{
    vector<pair<int,int>> jobs(4,make_pair(0,0));       //deadline,profit

    jobs[0] = make_pair(4,20);
    jobs[1] = make_pair(1,10);
    jobs[2] = make_pair(1,40);
    jobs[3] = make_pair(1,30);
    
    cout<<"Total Profit :  "<<sequencing(jobs);

    return 0;
}


