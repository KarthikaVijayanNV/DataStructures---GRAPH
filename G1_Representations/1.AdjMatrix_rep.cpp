#include<iostream>
using namespace std;

// Adjasency Matrix for an Undirected graph

int main()
{
    int n,m; // nodes and edges
    cout<<"enter no:of nodes and edges"<<endl;
    cin>>n>>m;

    int adjMatrix[n+1][n+1] ={0}; // nodes 1st based indexing

    cout<<"enter all edges now"<<endl;
    for(int i=0; i<m; i++) // get all edges 
    {
        int u,v;    // edges
        cin>>u>>v;

        adjMatrix[u][v] =1;     // undirected graph
        adjMatrix[v][u] = 1;    // if directed graph then 2nd line not needed
    }


    // Print the maxtrix and check
    cout<<"The adjasency matrix is"<<endl;

    for(int i=1; i<n+1; i++)    // 0 thottu avashyam illaa...1 based index aanallo
    {
        for(int j=1; j<n+1; j++)
        {
            cout<<adjMatrix[i][j]<<" ";
        }

        cout<<endl;
    }

    /*

enter no:of nodes and edges
5 6
enter all edges now
1 2
1 3
2 4
3 4
3 5
4 5
The adjasency matrix is
0 1 1 0 0
1 0 0 1 0
1 0 0 1 1
0 1 1 0 1
0 0 1 1 0

    */



    return 0;
}