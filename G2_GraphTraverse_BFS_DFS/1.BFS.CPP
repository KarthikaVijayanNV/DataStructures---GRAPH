#include<iostream>    //   QUEUE    
#include<queue>
#include<vector>
using namespace std;


vector<int> BFS(int n, vector<int> adjL[])
{
    int vis[n+1] = {0};
    vis[1] = 1;

    queue<int> q;
    q.push(1);

    vector<int> bfs;

    while(!q.empty())
    {
        int node = q.front();
        q.pop();

        bfs.push_back(node);

        for(auto it : adjL[node])
        {
            if(!vis[it])
            {
                vis[it] = 1;
                q.push(it);
            }
        }
    }

    return bfs;
}



int main()
{

    int n,m; // 9 ,9
    cin>>n>>m;

    vector<int> adjL[n+1] = { {}, {2,6}, {1,3,4}, {2}, {2,5}, {4,8},{1,7,9},{6,8},{5,7},{6}};

    
    // or else....get the adjasency list from user .

    vector<int> bfs = BFS(n,adjL);

    for(auto i : bfs)
    {
        cout<<i<<" ";    // 1 2 6 3 4 7 9 5 8 

    }

    return 0;
}
