#include<iostream>
#include<string>
using namespace std;
int main(){
    string str[100];
    int n;
    cin>>n;
    for (int i = 0; i < n; i++)
    {
        cin>>str[i];
    }
    for (int i = 0; i < n; i++)
    {
        string alpha=" ";
        string digit=" ";
        string special_character=" ";
        for (int j = 0; j < str[i].size(); j++)
        {
            if (str[i][j]>='A' && str[i][j]<='z')
            {
                alpha+=str[i][j];
            }
            else if (str[i][j]>='0'&& str[i][j]<='9')
            {
                digit+=str[i][j];
            }
            else
            {
                special_character+=str[i][j];
            }
            
        }
        cout<<alpha<<" "<<digit<<" "<<special_character;
    }
    return 0;

}