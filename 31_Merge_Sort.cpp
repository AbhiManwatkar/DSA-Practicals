#include<iostream>
#include<vector>

using namespace std;

void merge(int arr[], int s, int m, int e)
{
    vector<int> temp = {};
    int  i = s;
    int j = m+1;

    while(i<=m&&j<=e)
    {
        if(arr[i]>arr[j])
            temp.push_back(arr[j++]);
        else    
            temp.push_back(arr[i++]);
    }

    while(i<=m)
        temp.push_back(arr[i++]);

    while(j<=e)
        temp.push_back(arr[j++]);

    for(int i = s, x =0 ; i<=e ; i++,x++)
        arr[i] = temp[x];

}

void mergesort(int arr[],int s,int e)
{
    if(s>=e)
        return;

    int m = (s+e)/2;            //s + (e-s)/2
    mergesort(arr,s,m);
    mergesort(arr,m+1,e);
    merge(arr,s,m,e);
}

int main()
{
    int arr[] = {6,3,7,5,2,4};

    mergesort(arr,0,5);

    for(int i = 0; i<=5 ; i++)
    {
        cout<<arr[i]<<endl;
    }

    return 0;
}