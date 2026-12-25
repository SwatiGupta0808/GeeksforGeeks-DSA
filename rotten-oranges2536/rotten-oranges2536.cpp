class Solution {
  public:
    int orangesRot(vector<vector<int>>& mat) {
        // code here
        int n=mat.size();
        int m=mat[0].size();
        int fresh=0;
        queue<pair<int,int>> q;
        
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<m;j++)
            {
                if(mat[i][j]==2)
                    q.push({i,j});
                else if(mat[i][j]==1)
                    fresh++;
            }
        }
        
        vector<int> dr={0,0,1,-1};
        vector<int> dc={1,-1,0,0};
        int time=0;
        while(!q.empty() && fresh>0)
        {
            int l=q.size();
            time++;
            
            for(int j=0;j<l;j++)
            {
                int row=q.front().first;
                int col=q.front().second;
                q.pop();
                
                for(int i=0;i<4;i++)
                {
                    int nrow=row+dr[i];
                    int ncol=col+dc[i];
                    
                    if(nrow>=0 && ncol>=0 && nrow<n && ncol<m && mat[nrow][ncol]==1)
                    {
                        mat[nrow][ncol]=2;
                        fresh--;
                        q.push({nrow,ncol});
                    }
                }
            }
            
        }
        if(fresh==0)
            return time;
        else
            return -1;
    }
};
