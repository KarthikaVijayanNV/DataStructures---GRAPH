#include<iostream>
#include<vector>
using namespace std;

// Matrix and List representation of a Undirected weighted graph



int main()
{
    int n,m;
    cout<<"enter n and m"<<endl;
    cin>>n>>m;

    int mat[n+1][n+1] ={0};        // adjasency matrix declaration
    cout<<"enter all edges with weight"<<endl;

    for(int i=0; i<m; i++)
    {
        int u,v,wt;    // weight um ethinte oppam vanghunnu
        cin>>u>>v>>wt;

        mat[u][v] = wt;
        mat[v][u] = wt;   // 1 nu pakaram wt store cheyyunnu

    }

    cout<<"Adjasency Matrix  of Weighted graph is"<<endl;
    for(int i=1; i<n+1; i++)
    {
        for(int j=1; j<n+1; j++)
        {
            cout<<mat[i][j]<<" ";
        }
        cout<<endl;
    }

    /*
    enter n and m
5 6
enter all edges
1 2 2
1 3 3
3 4 4
2 4 1
2 5 6
4 5 3
Adjasency Matrix  of Weighted graph is

0 2 3 0 0
2 0 0 1 6
3 0 0 4 0
0 1 4 0 3
0 6 0 3 0

    */





//    cout<<"enter n and m for adj list rep"<<endl;
//    cin>>n>>m;

//    vector<pair<int,int>> adjList[n+1];  

//    cout<<"enter all edges with weight"<<endl;



//    for(int i=0; i<m; i++)
//    {
//     int u,v,wt;
//     cin>>u>>v>>wt;

//     adjList[u].push_back(v,wt);
//     adjList[v].push_back(u,wt);  // but this won't work it seems
//    }


}