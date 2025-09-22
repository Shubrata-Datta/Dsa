#include<iostream>
#include<algorithm>
#include<string>
using namespace std;
int main(){
    string str,rev;
    cout<<"Enter a string:";
    cin>>str;
    rev=str;
    reverse(rev.begin(),rev.end());
    if(str==rev){
        cout<<"Its a palindrome"<<endl;
    }
    else
    {
        cout<<"its not a palindrome"<<endl;
    }
    return 0;
    
}