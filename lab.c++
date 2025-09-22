/*#include<bits/stdc++.h> //header file
using namespace std;

void insertion(int n, int A[])//function to sort the array 
{
    for(int i = 0; i < n; i++)     //for picking the values
    {
        int key = A[i];//storing current element
        int j = i-1;//j->previous index
        while( j >= 0 && A[j] > key)
        {
            swap(A[j+1], A[j]);//swapping element
            j--;
        }
        A[j+1] = key; //to fix the value

        for(int k = 0; k < n; k++)//print the array 
        {
           if (k>0)
          {
            cout<<" ";//space between elements
          }
        
            cout<<A[k];//print each element
        }
        cout<<endl;

    }
}

int main()
{
    int n;
    cin>>n;
    int A[n];
    for(int i = 0; i < n; i++) //to insert an array there are 4 steps
    {
        cin>>A[i];
    }
    insertion(n, A);//to call the function 
    return 0;
}*/
/*#include<bits/stdc++.h>//header file
using namespace std;

int bubblesort(int A[], int n)//bubble sort function 
{
    int cnt=0;//swap count->0
    for (int i = 0; i < n; i++) //outer loop->n imes 
    {
        for (int j = n - 1; j > i; j--)//Inner loop->end to i+1
        {
            if (A[j] < A[j - 1])//compare current with previous one
            {
                swap(A[j], A[j - 1]);//swapping
                cnt++;//increament of cnt
            }
        }
    }
    return cnt;
}

int main() 
{
    int n;
    cin >> n;
    int A[n];
    for (int i = 0; i < n; i++) //to take input an array there are 4 steps 
    {
        cin>>A[i];
    }
    int cnt = bubblesort(A, n);//call bubblesort function and get swap count

    for (int i = 0; i < n; i++)//to print sorted array
    {
        if (i>0)//avoiding space before first element 
        {
            cout<<" ";//space between elements
        }
        cout << A[i];//print the element
    }
    cout<<endl;
    cout<<cnt<<endl;
    return 0;
}*/
/*#include<bits/stdc++.h>//header file
using namespace std;

void selection(int n,int A[])//function to do selection sort 
{
    int cnt=0;//swap counter
    for (int i = 0; i < n; i++)//loop will check every index
    {
        int mini=i;//current i is lowest
        for (int j = i; j < n; j++)//inner loop to find the smallest element
        {
            if (A[j]<A[mini])//comparing
            {
                mini=j;//update  mini index
            }
        }
        if (i!=mini)//swap if needed
        {
            swap(A[i],A[mini]);
            cnt++;//number of swap operations
        }
    }
    for (int i = 0; i < n; i++)//to print the sorted array 
    {
        if (i>0)
        {
            cout<<" ";
        }
        cout<<A[i];
    }
    cout<<endl;
    cout<<cnt<<endl;
}

int main()
{
    int n;
    cin >> n;
    int A[n];
    for (int i = 0; i < n; i++)//to take input an array there are 4 steps
    {
        cin>>A[i];
    }
    selection(n,A);//function call 
    return 0;
}*/
/*#include <bits/stdc++.h>//Header file
using namespace std;

int cmp=0;//comparison counter
void Merge(int L,int mid,int H,int arr[])//merge function to merge two sorted part of array
{
    int m=mid-L+1;//size of left half
    int n=H-mid;//size of right half
    int A[m],B[n];//temp arrays
    for (int i = 0; i < m; i++)
    {
        A[i]=arr[L+i];//L+i because it will not start always from index 0 
    }
    for (int j = 0; j < n; j++)
    {
        B[j]=arr[mid+1+j];
    }
    int i=0,j=0,k=L;//k is the index for the merged array 

    while(i<m && j<n)
    {
        if (A[i]<=B[j])//If A[] is smaller or equal
        {
            arr[k]=A[i];//copy a[i] to arr[k]
            i++;//move to next element in A
            k++;//move to next pos in merged array
            cmp++;//compare increament
        }
        else
        {
            arr[k]=B[j];//copy B[j] to arr[k]
            j++;//move to next element in B
            k++;//move to next pos in merged array
            cmp++;//compare increament
        }
    }
    for( ; i < m; i++)
    {
        arr[k]=A[i];//copy the remaining elements of A[i]->arr[k]
        k++;//move to next pos in merged array
        cmp++;//compare increament
    }
    for( ; j < n; j++)
    {
        arr[k]=B[j];//copy the remaining elements of A[i]->arr[k]
        k++;//move to next pos in merged array
        cmp++;//compare increament
    }
}
void MergeSort(int L, int H, int arr[])//recursive part
{
    if (L<H)
    {
        int mid=(L+H)/2;
        MergeSort(L,mid,arr);//sort left side
        MergeSort(mid+1,H,arr);//sort right side
        Merge(L,mid,H,arr);//merge sorted sides
    }
}

int main()
{
    int n;
    cin>>n;
    int arr[n];
    for (int i = 0; i < n; i++)//to take input an array there are 4 steps  
    {
        cin>>arr[i];
    }
    MergeSort(0,n-1,arr);//function call
    for (int i = 0; i < n; i++)
    {
        if (i>0)
        {
            cout<<" ";
        }
        cout<<arr[i];//will print the sorted array 
    }
    cout<<endl; 
    cout<<cmp<<endl;
    return 0;
}*/
/*#include <bits/stdc++.h>//header file
using namespace std;
void printArray(int *A,int n){
    for (int i = 0; i < n; i++)
    {
        if (i>0)
        {
            cout<<" ";
        }
        cout<<A[i];//will print the sorted array 
    }
    cout<<endl; 
}
int maximum(int A[],int n){//to identify the maximum element
    int max=INT_MIN;
    for (int i = 0; i < n; i++)
    {
        if (max<A[i])
        {
            max=A[i];
        }
    }
    return max;
    
}
void CountSort(int *A,int n)
{
int i,j;

    int max=maximum(A,n);//to find the maximum element in A

    int *Count=(int *)malloc((max+1)*sizeof(int));//create the count array
    for(i = 0; i < max+1; i++)//initialize the array element o 0
    {
        Count[i]=0;
    }
    for (i = 0; i < n; i++)
    {
        Count[A[i]]++;//Increment the corresponding index in the count array 
    }
    i=0;//counter for count array
    j=0;//counter for array A
    while (i<=max)
    {
        if (Count[i]>0)
        {
            A[j]=i;
            Count[i]=Count[i]-1;
            j++;
        }
        else{
            i++;
        }
        
    }

}

int main(){
   int n;
    cin>>n;
    int A[n];
    for (int i = 0; i < n; i++)//to take input an array there are 4 steps  
    {
        cin>>A[i];
    }
    CountSort(A,n);
    printArray(A,n); //function call
    
    return 0;
}*/

