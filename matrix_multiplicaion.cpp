#include<iostream>
using namespace std;
int main(){
    int mat1[100][100],mat2[100][100],result[100][100],row1,col1,row2,col2;
    cin>>row1>>col1;
    for (int i = 0; i < row1; i++)
    {
        for (int j = 0; j < col1; j++)
        {
            cin>>mat1[i][j];
        }
        
    }
    cin>>row2>>col2;
    for (int i = 0; i < row2; i++)
    {
        for (int j = 0; j < col2; j++)
        {
            cin>>mat2[i][j];
        }
        
    }
    if (col1==row2)
    {
        for (int i = 0; i < row1; i++)
        {
            for (int j = 0; j < col2; j++)
            {
                result[i][j]=0;
                for (int k = 0; k < col1; k++)
                {
                    result[i][j]+=mat1[i][k]*mat2[k][j];
                }
                
            }
            
        }
        for (int i = 0; i < row1; i++)
        {
            for (int j = 0; j < col2; j++)
            {
                cout<<result[i][j]<<" ";
            }
            cout<<endl;
        }

    }
    else
    {
        cout<<"Not possible"<<endl;
    }
    return 0;

}
