#include<iostream>
using namespace std;
void TOH(int n,char s,char d,char a){
    if(n==0){
        return;
    }
    TOH(n-1,s,a,d);
        cout<<"Move disk "<< n << " from " << s << " to " << d <<endl;

    TOH(n-1,a,d,s);
}
int main(){
    int n;
    cin>>n;
    TOH(n,'s','d','a');
    return 0;
}