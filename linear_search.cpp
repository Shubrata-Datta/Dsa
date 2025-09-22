#include<iostream>
using namespace std;
int main(){
    bool flag=0;
    int n,arr[10],item;
    cin>>n;
    for (int i = 0; i < n; i++)
    {
        cin>>arr[i];
    }
    cin>>item;
    for (int i = 0; i < n; i++)
    {
        if (arr[i]==item)
        {
            cout<<"item found"<<endl;
            flag=1;
            break;      
        }
    }
    if (flag==0)
    {
        cout<<"item not found"<<endl;
    }       
    return 0;
    
}