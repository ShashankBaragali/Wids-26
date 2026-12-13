class Solution {
public:
    
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int n = grid.size(), m = grid[0].size();
        vector<pair<int, int>> DIR = {{-1, 0}, {0, -1}, {0, 1}, {1, 0}};

        queue<pair<int, int>> fr;
        vector<vector<bool>> vis(n, vector<bool>(m, 0));
        int ans = 0;
        for(int i = 0; i < n; i++){
            for(int j = 0; j < m; j++){
                if(!vis[i][j]){
                    vis[i][j] = true;
                    if(grid[i][j]){
                        int this_ans = 1;
                        fr.push({i, j});
                        while(fr.size()){
                            auto [i_d, j_d] = fr.front();
                            fr.pop();
                            for(auto [di, dj]: DIR){
                                if(i_d + di >= 0 && i_d + di < n && j_d + dj >= 0 && j_d + dj < m){
                                    if(!vis[i_d + di][j_d + dj]){
                                        vis[i_d + di][j_d + dj] = true;
                                        if(grid[i_d + di][j_d + dj]){
                                            fr.push({i_d + di, j_d + dj});
                                            this_ans++;
                                        }
                                    }
                                }
                            }
                        }

                        ans = max(ans, this_ans);
                    }
                }
            }
        }

    return ans;
    }
};
