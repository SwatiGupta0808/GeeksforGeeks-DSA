class Solution {
  public:
    void dfs( int node, vector<int> &visited, vector<vector<int>> &adj, stack<int> &st)
    {
        visited[node]=1;
        
        for(int it:adj[node])
        {
            if(!visited[it])
            {
                dfs(it, visited, adj,st);
            }
        }
        st.push(node);
    }
    vector<int> topoSort(vector<vector<int>>& adj) {
        // code here
        int n=adj.size();
        vector<int> visited(n,0);
        stack<int> st;
        
        for(int i=0;i<n;i++)
        {
            if(!visited[i])
            {
                dfs(i, visited,adj, st);
            }
        }
        vector<int> ans;
        while(!st.empty())
        {
            ans.push_back(st.top());
            st.pop();
        }
        return ans;
    }
    
};
