/*#include <bits/stdc++.h> //header file
using namespace std;

void compress_string(string str)//function to compress a string
{
    int size=str.size(); //length of string
    int i=0; 

    while(i<size)//traversing
    {
        char ch=str[i]; //storing current character
        int cnt=0;//initialize counter for each characters

        while (i < size && str[i] == ch) 
        {
            cnt++;//increment count
            i++;// move to the next character
        }
        cout<<cnt<<ch;//output count
    }
    cout<<endl;//to go in next line
}

int main() 
{
    int n;//variable to store number of test cases
    cin>>n;//taking input

    while(n--)//loop fo each test case
    { 
        string str;//taking input string
        cin>>str;

        compress_string(str);//call the function
    }
    return 0;
}*/
/*#include <bits/stdc++.h>
using namespace std;
int max_profit(int price[],int n,int c)//function to compute max profit
{
    int max_profit=0;//initialize max profit=0
    for (int i=0;i<n-1;i++)//loop through prices
    {
        int profit=price[i]-price[i+1]-c;//calculate profit for ith day
        if (profit>max_profit) 
        {
            max_profit=profit;//update max profit if higher
        }
    }
    return max_profit;
}
int main() 
{
    int n,c;
    cin>>n>>c;//days and cost for borrowing
    int price[n];//array of price
    for (int i=0;i<n;i++)//read prices 
    {
        cin>>price[i];
    }
    int result=max_profit(price,n,c);//function calling and storing result
    cout<<result<<endl;//print result
    return 0;
}*/
/*#include <bits/stdc++.h>//header file
using namespace std;

int calculate_teams(int n,int k)//function to calculate the number of teams
{
    int count=0;//tracks eligible students

    for (int i=0;i<n;i++) 
    {
        int j;
        cin>>j;//number of times student has participated

        if (5-j>=k)//check if student can participate k more times
        {
            count++;//increament if eligible
        }
    }

    return count/3;//each team needs 3 eligible members
}

int main() 
{
    int n, k;//n=number of students,k=required future participations
    cin>>n>>k;
    int result=calculate_teams(n,k);//function calling and storing
    cout<<result<<endl;
    return 0;
}*/
/*#include<bits/stdc++.h>//header file
using namespace std;

int main()
{
    int n;
    cin>>n;//read the number of groups
    int count1=0,count2=0,count3=0,count4=0;//counts for each group size

    for (int i=0;i<n;i++)//read each group's size and count how many of each size exist
    {
        int s;
        cin>>s;
        if (s==1)
        {
            count1++;//count 1-member groups
        }
        else if(s==2) 
        {
            count2++;//count 2-member groups
        }
        else if (s==3)
        {
            count3++; //count 3-member groups
        }
        else if(s==4)
        {
            count4++;//count 4-member groups
        }
    }
    int taxis=count4;//each group of 4 needs its own taxi

    // Groups of 3 can be paired with groups of 1
    taxis=taxis+count3;// Each group of 3 needs a taxi
    count1=max(0,count1-count3);// Pair 1-member groups with 3-member groups

    //groups of 2 can pair with each other
    taxis=taxis+count2/2;// Each pair of 2-member groups needs a taxi

    if (count2%2!=0)//if one 2-member group remains unpaired
    {
        taxis=taxis+1;//it will need one taxi
        count1=max(0,count1-2);//up to two 1-member groups can join this taxi
    }
    taxis=taxis+(count1+3)/4;//remaining 1-member groups take taxis

    cout<<taxis<<endl; // Print the total number of taxis needed
    return 0;
}*/
/*#include <bits/stdc++.h>
using namespace std;
int main(){
    string s1, s2;
    while (cin >> s1 >> s2) //keeps taking input
    { 
        int n = s1.size(); //row
        int m = s2.size(); //col


        int LCS[n + 1][m + 1];
        for (int i = 0; i < n+1; i++)
        {
            LCS[i][0] = 0;
        }
        for(int j = 0; j < m+1; j++)
        {
            LCS[0][j] = 0;
        }

        for(int i = 1; i < n+1; i++)
        {
            for(int j = 1; j < m+1; j++)
            {


                if(s1[i-1] == s2[j-1])
                {
                    LCS[i][j] = 1 + LCS[i-1][j-1];
                } 
                else 
                {
                    LCS[i][j] = max(LCS[i-1][j], LCS[i][j-1]);
                }
            }
        }
        cout << LCS[n][m] << endl;
    }
    return 0;
}*/
/*#include <iostream>
#include <algorithm>
using namespace std;

int main(){
    int t;
    cin >> t; //number of test cases
    while (t--)
    {
        string s1, s2;
        cin >> s1 >> s2; //input two strings

        int m = s1.size();
        int n = s2.size();

        int edit[n + 1][m + 1]; //DP table

        for (int i = 0; i <= n; i++)
        {
            edit[i][0] = i;
        } 
        for (int j = 0; j <= m; j++) 
        {
            edit[0][j] = j;
        }

        // fill DP table
        for (int i = 1; i <= n; i++) 
        {
            for (int j = 1; j <= m; j++) 
            {
                if (s2[i - 1] == s1[j - 1])
                {
                    edit[i][j] = edit[i - 1][j - 1];// no change
                }
                else
                {
                    edit[i][j] = 1 + min({edit[i - 1][j], edit[i][j - 1], edit[i - 1][j - 1]});// delete, insert, replace
                }
            }
        }

        cout << edit[n][m] << endl;
    }
    return 0;
}*/
/*#include <bits/stdc++.h>
using namespace std;

int main(){

    string s1, s2;


    static int LCS[1001][1001]; //fixed-size DP table
    while (1)
    {
        if (!getline(cin, s1)) break;//first line of the pair
        if (!getline(cin, s2)) break;// second line of the pair
       
        int n = s1.size();//row
        int m = s2.size();//col


        for (int i = 0; i < n+1; i++)
        { 
            LCS[i][0] = 0;//initializing the first column to 0
        }
        for(int j = 0; j < m+1; j++)//initializing the first row to 0
        { 
            LCS[0][j] = 0;
        }


        for(int i = 1; i < n+1; i++)
        {
            for(int j = 1; j < m+1; j++)
            { 


                if(s1[i-1] == s2[j-1])//if characters match
                {
                    LCS[i][j] = 1 + LCS[i-1][j-1]; 
                } 
                else 
                { 
                    LCS[i][j] = max(LCS[i-1][j], LCS[i][j-1]);//if characters don't match
                }
            }
        }
        cout<<LCS[n][m]<<endl;// print the length of the longest common subsequence
    }

    return 0;
}*/
/*#include <bits/stdc++.h>
using namespace std;

vector<int> graph[10001];// adjacency list
int visit[10001];// visited array
int node, edge;

// BFS traversal
void BFS(int start) 
{
    queue<int> Q;
    visit[start] = 1;
    Q.push(start);

    while (!Q.empty()) 
    {
        int x = Q.front();
        Q.pop();

        for (int i = 0; i < graph[x].size(); i++) 
        {
            int nd = graph[x][i];
            if (visit[nd] == 0) 
            {
                visit[nd] = 1;
                Q.push(nd);
            }
        }
    }
}

int main()
{
    cin >> node >> edge;

    if (edge != node - 1) 
    {
        cout << "NO\n";
        return 0;
    }

    int u, v;
    for (int i = 1; i <= edge; i++) {
        cin >> u >> v;
        graph[u].push_back(v);
        graph[v].push_back(u);
    }

    // BFS from node 1
    BFS(1);

    for (int i = 1; i <= node; i++) 
    {
        if (visit[i] == 0) 
        {
            cout << "NO\n";
            return 0;
        }
    }

    cout << "YES\n";//tree
    return 0;
}*/
/*#include <bits/stdc++.h>
using namespace std;

int graph[10001][10001]; // adjacency matrix
int node;// number of nodes

pair<int,int>BFS(int start)//bfs function
{
    vector<int> dist(node + 1, -1);//distance array
    queue<int> Q;
    dist[start] = 0;
    Q.push(start);

    int lastnode = start;

    while(!Q.empty())
    {
        int x = Q.front();
        Q.pop();

        // check all possible neighbors
        for(int j = 1; j <= node; j++)
        {
            if(graph[x][j] == 1 && dist[j] == -1)
            {
                dist[j] = dist[x] + 1;
                Q.push(j);

                // update farthest node
                if(dist[j] > dist[lastnode])
                    lastnode = j;
            }
        }
    }
    return {lastnode, dist[lastnode]};
}

int main()
{
    int edge;
    cin >> node;// number of nodes
    edge = node - 1;//edges in a tree

    int u, v;
    for(int i = 1; i <= edge; i++)
    {
        cin >> u >> v;
        graph[u][v] = 1;
        graph[v][u] = 1; //undirected tree
    }

    auto p1 = BFS(1);
    auto p2 = BFS(p1.first);

    cout << p2.second << "\n";//longest path length

    return 0;
}*/
/*#include <bits/stdc++.h>
using namespace std;

int main()
{
    int T;
    cin >> T;//number of test cases
    while (T--)
    {
        int n;
        cin >> n;//number of objects
        int profit[n], weight[n];

        for (int i = 0; i < n; i++)
            cin >> profit[i] >> weight[i];

        int MAX_W = 30;//maximum weight limit
        int sack[n + 1][MAX_W + 1];

        //initialize DP table
        for (int i = 0; i <= n; i++)
        {
            for (int j = 0; j <= MAX_W; j++)
            {
                sack[i][j] = 0;
            }    
        }
        //build knapsack DP table
        for (int i = 1; i <= n; i++)
        {
            for (int j = 1; j <= MAX_W; j++)
            {
                if (weight[i - 1] > j)
                {
                    sack[i][j] = sack[i - 1][j];
                }
                else
                {
                    sack[i][j] = max(sack[i - 1][j],sack[i - 1][j - weight[i - 1]] + profit[i - 1]);
                }
            }
        }

        int x;
        cin >> x;//number of people
        int total = 0;
        for (int i = 0; i < x; i++)
        {
            int MW;
            cin >> MW;
            total += sack[n][MW];//each person takes best possible value
        }

        cout<<total<<"\n";
    }
    return 0;
}*/
/*#include <bits/stdc++.h>
using namespace std;

int main(){
    const int MAX = 7489;
    vector<int> coins = {1, 5, 10, 25, 50};
    int n = coins.size();
    
    //create a 2D DP table
    vector<vector<long long>>dp(n + 1, vector<long long>(MAX + 1, 0));
    
    //initialize base case
    for (int i = 0; i <= n; i++) 
    {
        dp[i][0] = 1;
    }
    
    //fill the DP table using bottom-up approach
    for (int i = 1; i <= n; i++) 
    { 
        for (int j = 1; j <= MAX; j++)
        { 
            if (coins[i-1] <= j) 
            {        
                dp[i][j] = dp[i-1][j] + dp[i][j - coins[i-1]];
            } 
            else 
            {                
                dp[i][j] = dp[i-1][j];
            }
        }
    }
    
    int amount;//variable to store input amount
    while (cin >> amount) 
    {
        //output
        cout << dp[n][amount] << endl;
    }
    
    return 0;
}*/










