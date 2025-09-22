#include<iostream>
using namespace std;
struct studentinfo
{
    string name;
    int id;
    float cgpa;
};
int main(){
    studentinfo _std[100];
    int n;
    cin>>n;
    for (int i = 0; i < n; i++)
    {
        cin>>_std[i].name>>_std[i].id>>_std[i].cgpa;
    }
    float imagine=_std[0].cgpa;
    int index=0;
    for (int i = 0; i < n; i++)
    {
        if (_std[i].cgpa>imagine)
        {
            imagine=_std[i].cgpa;
            index=i;
        }
        
    }
    cout<<_std[index].name<<" "<<_std[index].id<<endl;
    return 0;

}
