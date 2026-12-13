class Solution {
  public:
    vector<vector<int>> printGraph(int V, vector<vector<int>>& edges) {
        // code here
        vector<vector<int>> adj(V);
        for(auto u: edges){
            adj[u[0]].push_back(u[1]);
            adj[u[1]].push_back(u[0]);
        }
        
        return adj;
    }
};
