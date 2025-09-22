#include<iostream>
using namespace std;
int main()
{
    int n,low,mid,high,arr[100],item;
    cin>>n;
    for (int i = 0; i < n; i++)
    {
        cin>>arr[i];
    }
    cin>>item;
    low=0,high=n-1;
    bool flag=0;
    while (low<=high)
    {
        mid=(low+high)/2;
        if (item==arr[mid])
        {
            cout<<"item found at"<<" "<<mid<<endl;
            flag=1;
            break;
        }
        else if (item>arr[mid])
        {
            low=mid+1;
        }
        else
        {
            high=mid-1;
        }
    }
        if (flag==0)
        {
            cout<<"item not found"<<endl;
        }
        return 0;
}
