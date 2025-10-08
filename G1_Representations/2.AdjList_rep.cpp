#include<iostream>
#include<vector>
using namespace std;

// adjasency List for an undirected Graph
 

int main()
{
    int n,m;
    cout<<"enter n and m"<<endl;
    cin>>n>>m;

    vector<int> adjList[n+1];



    cout<<"enter all edged now"<<endl;
    for(int i=0; i<m; i++)
    {
        int u,v;
        cin>>u>>v;

        adjList[u].push_back(v);
        adjList[v].push_back(u);  // if directed graph then this line not needed
    }



    cout<<"The adjasency List for the Graph is"<<endl;

    for(auto v: adjList)
    {
        cout<<" : ";
        for(auto i :v)
        {
            
            cout<<i<<" ";
        }
        cout<<endl;
    }

     /*

enter n and m
5 6
enter all edged now
1 2
2 4
3 4
2 5
4 5
1 3
The adjasency List for the Graph is
 :
 : 2 3
 : 1 4 5
 : 4 1
 : 2 3 5
 : 2 4
     */


    return 0;
}