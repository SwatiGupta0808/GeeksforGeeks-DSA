class Solution {
  public:
    void dfs(int node, vector<vector<int>> &adj,vector<int> &visited)
    {
        visited[node]=1;
        
        for(auto it:adj[node])
        {
            if(!visited[it])
                dfs(it,adj,visited);
        }
    }
    int countConnected(int V, vector<vector<int>>& edges) {
        // code here
        if(edges.size()==0)
            return V;
        vector<vector<int>> adj(V);
        int count=0;
        vector<int> visited(V,0);
        for(int i=0;i<edges.size();i++)
        {
            int u=edges[i][0];
            int v=edges[i][1];
            
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        
        for(int i=0;i<V;i++)
        {
            if(!visited[i])
            {
                dfs(i,adj,visited);
                count++;
            }
        }
        return count;
        
    }
};
