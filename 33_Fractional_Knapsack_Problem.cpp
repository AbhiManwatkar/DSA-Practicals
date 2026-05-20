#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

bool desc(pair<double,int>p1, pair<double,int>p2)
{
    return p1.first>p2.first;           //sorted first value in descending order
}

int fractional_knapsack(vector<int> value, vector<int> weight, int C)
{
    vector<pair<double,int>> ratio(value.size(), make_pair(0,0));
    int val = 0;
    for(int i = 0 ; i<value.size() ; i++)
    {
        double r = (value[i]/(double)weight[i]);
        ratio[i] = make_pair(r, i);
    }

    sort(ratio.begin(),ratio.end(), desc);      //O(nlogn)

    for(int i = 0 ; i<ratio.size() ; i++)
    {
        int idx = ratio[i].second;
        if(weight[idx]<=C)
        {
            val = val+value[idx];
            C = C-weight[idx];
        }
        else{       //last item
            int price = ratio[i].first*C;
            val = val +price;
        }
    }

    return val;



}

int main()
{
    vector<int> value = {60,100, 120};
    vector<int> weight = {10,20,30};

    int capacity = 50;

    cout<<fractional_knapsack(value,weight,capacity);




    return 0;
}