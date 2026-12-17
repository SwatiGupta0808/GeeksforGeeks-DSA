class Solution {
  public:
    bool dfs(int node, vector<vector<int>> &adj, vector<int> &visited,vector<int> &pathVisited)
    {
        visited[node]=1;
        pathVisited[node]=1;
        for(int it:adj[node])
        {
            if(!visited[it])
            {
                if(dfs(it,adj, visited,pathVisited))
                    return true;
            }
                
            else if(pathVisited[it]==1)
                return true;
        }
        pathVisited[node]=0;
        return false;
    }
    bool isCyclic(vector<vector<int>>& adj) {
        // code here
        int V=adj.size();
        vector<int> visited(V,0);
        vector<int> pathVisited(V,0);
        
        for(int i=0;i<V;i++)
        {
            if(!visited[i])
            {
                if(dfs(i,adj,visited,pathVisited))
                    return true;
            }
        }
        return false;
    }
};
