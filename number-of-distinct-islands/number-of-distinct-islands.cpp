class Solution {
  public:
    void dfs(int row, int col, int realRow, int realCol,vector<vector<char>> &grid, vector<vector<int>> &visited,vector<pair<int,int>> &shape)
    {
        visited[row][col]=1;
        shape.push_back({realRow-row, realCol-col});
        
        vector<int> dr={0,0,-1,1};
        vector<int> dc={1,-1,0,0};
        
        for(int i=0;i<4;i++)
        {
            int nrow=row+dr[i];
            int ncol=col+dc[i];
            
            if(nrow>=0 && ncol>=0 && nrow<grid.size() && ncol<grid[0].size() && !visited[nrow][ncol] && grid[nrow][ncol]=='L')
                dfs(nrow,ncol,realRow,realCol, grid, visited,shape);
        }
    }
    int distinctIslands(vector<vector<char>>& grid) {
        // code here
        int n=grid.size();
        int m=grid[0].size();
        vector<vector<int>> visited(n,vector<int>(m,0));
        set<vector<pair<int,int>>> st;
        
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<m;j++)
            {
                if(grid[i][j]=='L' && !visited[i][j])
                {
                    vector<pair<int,int>> shape;
                    dfs(i,j,i,j,grid,visited,shape);
                    st.insert(shape);
                }
            }
        }
        return st.size();
    }
};
