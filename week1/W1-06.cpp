class Solution {
  public:
    void dfs(int node, vector<vector<int>> &adj, vector<bool> &vis, vector<int> &ans){
        vis[node] = true;
        ans.push_back(node);
        
        for(auto ch: adj[node]){
            if(!vis[ch]){
                dfs(ch, adj, vis, ans);
            }
        }
    }
    
    vector<int> dfs(vector<vector<int>>& adj) {
        // Code here
        vector<int> ans;
        vector<bool> vis(adj.size(), 0);
        
        dfs(0, adj, vis, ans);
        
        return ans;
    }
};
