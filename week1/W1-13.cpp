class Solution {
  public:
    bool isCycle(vector<vector<int>>& adj) {
        // Code here
        int v = adj.size();
        vector<bool> vis(v, 0);
        for(int i = 0; i < v; i++){
            if(!vis[i]){
                queue<int> fr;
                fr.push(i);
                vis[i] = true;
                while(fr.size()){
                    int node = fr.front();
                    fr.pop();
                    int par = -1;
                    for(auto ch: adj[node]){
                        if(vis[ch] && par != -1) return true;
                        else if(vis[ch] && par == -1){
                            par = ch;
                        }
                        else{
                            vis[ch] = true;
                            fr.push(ch);   
                        }
                    }
                }
            }
        }
        return false;
    }
};
