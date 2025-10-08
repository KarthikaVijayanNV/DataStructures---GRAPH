#include<iostream>
#include<vector>
using namespace std;

 void DFS(int row, int col, vector<vector<int>>&vis,vector<vector<char>> &mat)
    {
        vis[row][col] = 1;
        
        int n= mat.size();
        int m= mat[0].size();
        
        // 4 directional traversal
        int delrow[] = {-1,0,+1,0};
        int delcol[] = {0,+1,0,-1};
        
        
        for(int i=0;i<4; i++)
        {
            int nrow = row + delrow[i];
            int ncol = col + delcol[i];
            
            if(nrow>=0 && nrow<n && ncol >=0 && ncol<m && !vis[nrow][ncol] && mat[nrow][ncol] == 'O')
            {
                DFS(nrow,ncol,vis,mat);
            }
        }
    }

    vector<vector<char>> Replace_O_with_X(int n, int m, vector<vector<char>> mat)
    {
       vector<vector<int>> vis(n,vector<int>(m,0));
       
       // row traversal
       for(int j=0; j<m; j++)
       {
           // 1st row
           if(!vis[0][j] && mat[0][j] == 'O')
           {
               DFS(0,j,vis,mat);
           }
           // last row
           if(!vis[n-1][j] && mat[n-1][j] == 'O')
           {
               DFS(n-1,j,vis,mat);
           }
       }
       
       // col traversal
       for(int i=0; i<n; i++)
       {
           // 1st col
           if(!vis[i][0] && mat[i][0] == 'O')
           {
               DFS(i,0,vis,mat);
           }
           // last col
           if(!vis[i][m-1] && mat[i][m-1] == 'O')
           {
               DFS(i,m-1,vis,mat);
           }
       }
       
       
       for(int i=0; i<n; i++)
       {
           for(int j=0; j<m; j++)
           {
               if(!vis[i][j] && mat[i][j] == 'O')
               {
                   mat[i][j] = 'X';
               }
           }
       }
       
       return mat;
    }
    



int main()
{
    vector<vector<char>> mat = {{'X', 'X', 'X', 'X'}, 
       {'X', 'O', 'X', 'X'}, 
       {'X', 'O', 'O', 'X'}, 
       {'X', 'O', 'X', 'X'}, 
       {'X', 'X', 'O', 'O'}};


        vector<vector<char>> ans = Replace_O_with_X(5,4,mat);

        for(auto i:ans)
        {
            for(auto j :i)
            {
                cout<<j<<" ";
            }
            cout<<endl;
        }


        /* output
        
            X X X X 
            X X X X 
            X X X X 
            X X X X 
            X X O O 
        */
    return 0;
}