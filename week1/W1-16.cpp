class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        vector<pair<int, int>> DIR = {{-1, 0}, {1, 0}, {0, -1}, {0, 1}};


        int m = grid.size(), n = grid[0].size();
        vector<vector<int>> tot_time(m, vector<int>(n, -1));

        queue<pair<int, int>> fr;
        for(int i = 0; i < m; i++){
            for(int j = 0; j < n; j++){
                if(grid[i][j] != 1) tot_time[i][j] = 0;
                
                if(grid[i][j] == 2) fr.push({i, j});
            }
        }

        while(fr.size()){
            auto [i, j] = fr.front();
            fr.pop();

            for(auto [di, dj]: DIR){
                if(i + di >= 0 && i + di < m && j + dj >= 0 && j + dj < n){
                    if(grid[i + di][j + dj] == 1 && tot_time[i + di][j + dj] == -1){
                        tot_time[i + di][j + dj] = tot_time[i][j] + 1;
                        fr.push({i + di, j + dj});
                    }
                }
            }
        }

        int ans = 0, imp = 0;
        for(int i = 0; i < m; i++){
            for(int j = 0; j < n; j++){
                ans = max(ans, tot_time[i][j]);
                imp = min(imp, tot_time[i][j]);
            }
        }

    return (imp == -1?-1:ans);
    }
};
