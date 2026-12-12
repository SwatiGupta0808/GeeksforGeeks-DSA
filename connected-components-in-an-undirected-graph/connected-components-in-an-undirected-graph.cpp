class Solution {
  public:
    void bfs(int node, vector<int> &visited,vector<vector<int>> &adj,vector<vector<int>> &ans)
    {
        queue<int> q;
        q.push(node);
        visited[node]=1;
        vector<int> nums;
        
        while(!q.empty())
        {
            int n=q.front();
            q.pop();
            nums.push_back(n);
            
            for(auto it:adj[n])
            {
                if(!visited[it])
                {
                    visited[it]=1;
                    q.push(it);
                }
            }
        }
        ans.push_back(nums);
    }
    vector<vector<int>> getComponents(int V, vector<vector<int>>& edges) {
        // create adjecency list
        vector<vector<int>> adj(V);
        for(auto it: edges)
        {
            int u=it[0];
            int v=it[1];
            
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        vector<int> visited(V,0);
        int count=0;
        vector<vector<int>> ans;
        
        for(int i=0;i<V;i++)
        {
            if(!visited[i])
            {
                bfs(i, visited, adj,ans);
            }
        }
        return ans;
    }
};
