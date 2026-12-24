class Solution {
  public:
    void dfs(int row, int col, vector<vector<int>> &image, int newColor, int oldColor)
    {
        image[row][col]=newColor;
        vector<int> dr={0,0,1,-1};
        vector<int> dc={1,-1,0,0};
        
        for(int i=0;i<4;i++)
        {
            int nrow=row+dr[i];
            int ncol=col+dc[i];
            
            if(nrow>=0 && ncol>=0 && nrow<image.size() && ncol<image[0].size() && image[nrow][ncol]==oldColor)
            {
                dfs(nrow,ncol, image, newColor,oldColor);
            }
        }
    }
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc,
                                  int newColor) {
        // code here
        int oldColor=image[sr][sc];
        if(newColor==oldColor)
            return image;
        dfs(sr,sc, image, newColor,oldColor);
        return image;
    }
};
