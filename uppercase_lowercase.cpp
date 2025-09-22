#include<iostream>
#include<string>
using namespace std;
int main(){
    string str;
    cin>>str;
    for(int i=0;i<str.size();i++){
        if (str[i]>='A' && str[i]<='Z'){
            cout<<char(str[i]+32);
        }
        else if (str[i]>='a'&& str[i]<='z')
        {
            cout<<char(str[i]-32);
        }
        
    }
    return 0;
}


