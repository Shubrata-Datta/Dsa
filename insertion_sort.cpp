#include<bits/stdc++.h>
using namespace std;

void insertion(int n, int arr[])
{
    for(int i = 0; i < n; i++)     //for picking the values
    {
        int p = arr[i];
        int j = i-1;
        while( j >= 0 && arr[j] > p)
        {
            swap(arr[j+1], arr[j]);
            j--;
        }
        arr[j+1] = p; //to fix the value

    }
}

int main()
{
    int n;
    cin>>n;
    int arr[n];
    for(int i = 0; i < n; i++) //to insert an array there are 4 steps
    {
        cin>>arr[i];
    }
    insertion(n, arr);
    for(int i = 0; i < n; i++)
    {
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}
