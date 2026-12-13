class Solution {
  public:
    vector<int> bfs(vector<vector<int>> &adj) {
        // code here
        vector<int> ans;
        queue<int> fr;
        vector<bool> vis(adj.size(), 0);
        fr.push(0);
        vis[0] = true;
        ans.push_back(0);
        while(fr.size()){
            int node = fr.front();
            fr.pop();
            
            for(auto ch: adj[node]){
                if(!vis[ch]){
                    ans.push_back(ch);
                    vis[ch] = true;
                    fr.push(ch);
                }
            }
        }
        return ans;
    }
};
