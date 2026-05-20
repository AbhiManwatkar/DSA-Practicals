#include<iostream>

using namespace std;

int partition(int arr[], int s, int e)
{
    int i = s-1;
    int pivot = arr[e];

    for(int j = s ; j<e ;j++)
    {
        if(arr[j]<=pivot)
        {
            i++;
            swap(arr[i],arr[j]);

        }
    }

    i++;
    swap(arr[i],arr[e]);

    return i;


}

void quicksort(int arr[], int s, int e)
{
    if(s>=e)
        return;

    int pivot = partition(arr,s,e);

    quicksort(arr,s,pivot-1);
    quicksort(arr,pivot+1,e);
}

int main()
{
    int arr[] = {6,3,7,5,2,4};


    quicksort(arr,0,5);

    for(int i  = 0 ; i<=5 ; i++)
    {
        cout<<arr[i]<<endl;
    }

    return 0;
}