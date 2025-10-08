#include<iostream>
#include<vector>
using namespace std;

void DFS(int node, vector<int> adjL[], int vis[])
{
    vis[node] = 1;

    for(auto it : adjL[node])
    {
        if(!vis[it])
        {
            DFS(it,adjL,vis);
        }
    }
}


int NumberofProvince(int n , vector<vector<int>> adjMat)
{
    // converting matrix to list
    vector<int> adjL[n];
    for(int i=0; i<n; i++)
    {
        for(int j=0 ; j<n; j++)
        {
            if(adjMat[i][j] == 1 &&  1!=j)
            {
                adjL[i].push_back(j);
                adjL[j].push_back(i);
            }
        }
    }
    // now logic
    int vis[n] = {0};
    int count =0;
    for(int i=0; i<n; i++)
    {
        if(vis[i] == 0)
        {
            count++;
            DFS(i,adjL,vis);
        }
    }

    return count;
}



int main()
{
    int n;
    /*

        1       2
         \
          \
           3               no:of province = 2
    */
    cout<<"enter nodes"<<endl;  //3
    cin>>n;

    vector<vector<int>> adjMat =   {  {1, 0, 1}, {0, 1, 0},  {1, 0, 1} }; // directly given

   cout<< NumberofProvince(n,adjMat);
 



    return 0;
}
