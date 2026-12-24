class Solution {
  public:
    void dfs(int row, int col, vector<vector<char>> &grid, vector<vector<int>> &visited)
    {
        visited[row][col]=1;
        vector<int> dr={0,0,-1,1,-1,-1,1,1};
        vector<int> dc={1,-1,0,0,1,-1,1,-1};
        
        for(int i=0;i<8;i++)
        {
            int nrow= row+dr[i];
            int ncol=col+dc[i];
            if(nrow>=0 && ncol>=0 && nrow<grid.size() && ncol<grid[0].size() && grid[nrow][ncol]=='L'&& !visited[nrow][ncol])
            {
                dfs(nrow,ncol,grid, visited);
            }
        }
    }
    int countIslands(vector<vector<char>>& grid) {
        // code here
        int n=grid.size();
        int m=grid[0].size();
        int count=0;
        vector<vector<int>> visited(n,vector<int>(m,0));
        
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<m;j++)
            {
                if(grid[i][j]=='L' && visited[i][j]==0)
                {
                    dfs(i,j, grid,visited);
                    count++;
                }
            }
        }
        return count;
    }
};
