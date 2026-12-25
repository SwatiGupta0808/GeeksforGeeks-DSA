class Solution {
  public:
    void dfs(int row,int col,vector<vector<char>> &grid, vector<vector<int>> &visited)
    {
        visited[row][col]=1;
        
        vector<int> dr={0,0,-1,1};
        vector<int> dc={-1,1,0,0};
        
        for(int i=0;i<4;i++)
        {
            int nrow=row+dr[i];
            int ncol=col+dc[i];
            if(nrow>=0 && ncol>=0 && nrow<grid.size() && ncol<grid[0].size() && grid[nrow][ncol]=='O' && !visited[nrow][ncol])
                dfs(nrow,ncol,grid,visited);
        }
    }
    void fill(vector<vector<char>>& grid) {
        // Code here
        int n=grid.size();
        int m=grid[0].size();
        vector<vector<int>> visited(n, vector<int>(m,0));
        
        //checking extreme rows
        for(int i=0 ;i<m;i++)
        {
            if(grid[0][i]=='O' && !visited[0][i])
                dfs(0,i,grid,visited);
            
            if(grid[n-1][i]=='O' && !visited[n-1][i])
                dfs(n-1, i, grid,visited);
        }
        //checking extreme columns
        for(int i=0;i<n;i++)
        {
            if(grid[i][0]=='O' && !visited[i][0])
                dfs(i,0,grid,visited);
            if(grid[i][m-1]=='O' && !visited[i][m-1])
                dfs(i,m-1,grid,visited);
                
        }
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<m;j++)
            {
                if(grid[i][j]=='O' && visited[i][j]==0)
                    grid[i][j]='X';
            }
        }
    }
};
