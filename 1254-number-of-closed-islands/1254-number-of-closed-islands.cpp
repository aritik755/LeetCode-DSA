class Solution {
public:
    void dfs(int i, int j, vector<vector<int>>& grid, vector<vector<bool>>& vis){
        if(i < 0 || j < 0 || i >= grid.size() || j >= grid[0].size() || grid[i][j] != 0 || vis[i][j]){
            return;
        }

        vis[i][j] = true;

        dfs(i - 1, j, grid, vis); // top
        dfs(i, j + 1, grid, vis); // right
        dfs(i + 1, j, grid, vis); // bottom
        dfs(i, j - 1, grid, vis); // left
    }
    int closedIsland(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();

        vector<vector<bool>> vis(n, vector<bool> (m, false));

        // First and last Column
        for(int i = 0; i < n; i++){
            if(!vis[i][0] && grid[i][0] == 0){
                dfs(i, 0, grid, vis);
            }
            if(!vis[i][m-1] && grid[i][m-1] == 0){
                dfs(i, m - 1, grid, vis);
            }
        }

        // First and last Column
        for(int j = 0; j < m; j++){
            if(!vis[0][j] && grid[0][j] == 0){
                dfs(0, j, grid, vis);
            }
            if(!vis[n-1][j] && grid[n-1][j] == 0){
                dfs(n-1, j, grid, vis);
            }
        }

        // Remaining Matrix
        int closedIslands = 0;
        for(int i = 0; i < n; i++){
            for(int j = 0; j < m; j++){
                if(!vis[i][j] && grid[i][j] == 0){
                    dfs(i, j, grid, vis);
                    closedIslands++;
                }
            }
        }

        return closedIslands;
    }
};