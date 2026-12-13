class Solution {
public:
    
void dfs(vector<vector<char>>& grid, vector<vector<bool>>& visited, int r, int c, char what){
    if(grid[r][c] == what)
        visited[r][c] = true;
    else return;

    if(c - 1 >= 0 && !visited[r][c - 1]) dfs(grid, visited, r, c - 1, what);
    if(c + 1 < grid[0].size() && !visited[r][c + 1]) dfs(grid, visited, r, c + 1, what); visited, r + 1, c + 1, what);

    if(r - 1 >= 0 && !visited[r - 1][c]) dfs(grid, visited, r - 1, c, what);

    if(r + 1 < grid.size() && !visited[r + 1][c]) dfs(grid, visited, r + 1, c, what);
}

int numIslands(vector<vector<char>>& grid) {
    int n = grid.size(), m = grid[0].size();

    int no_of_islands = 0;
    vector<vector<bool>> visited(n, vector<bool>(m, 0));
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            if(!visited[i][j]){
                dfs(grid, visited, i, j, grid[i][j]);
                if(grid[i][j] == '1')
                    no_of_islands++;
            }
        }
        
    }
    
    return no_of_islands;
}
