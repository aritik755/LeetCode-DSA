class Solution {
public:
    void dfs(int i, int j, vector<vector<int>>& grid, vector<vector<bool>>& vis, int n, int m){
        if(i < 0 || j < 0 || i >= n || j >= m || grid[i][j] != 1 || vis[i][j]) return;

        vis[i][j] = true;

        dfs(i - 1, j, grid, vis, n, m); // top
        dfs(i, j + 1, grid, vis, n, m); // right
        dfs(i + 1, j, grid, vis, n, m); // bottom 
        dfs(i, j - 1, grid, vis, n, m); // left
    }
    int numEnclaves(vector<vector<int>>& grid) {
        int n = grid.size();
        if(n == 0) return 0;

        int m = grid[0].size();
        if(m == 0) return 0;

        // Visted Vector
        vector<vector<bool>> vis(n, vector<bool> (m, false));

        // 1st and last Column
        for(int i = 0; i < n; i++){
            if(!vis[i][0] && grid[i][0] == 1){
                dfs(i, 0, grid, vis, n, m);
            }
            if(!vis[i][m-1] && grid[i][m-1] == 1){
                dfs(i, m - 1, grid, vis, n, m);
            }
        }

        // 1st and last Row
        for(int j = 0; j < m; j++){
            if(!vis[0][j] && grid[0][j] == 1){
                dfs(0, j, grid, vis, n, m);
            }
            if(!vis[n-1][j] && grid[n-1][j] == 1){
                dfs(n - 1 , j, grid, vis, n, m);
            }
        }

        // Remaining Matrix
        int moves = 0;
        for(int i = 0; i < n; i++){
            for(int j = 0; j < m; j++){
                if(!vis[i][j] && grid[i][j] == 1){
                    moves++;
                }
            }
        }
        return moves;
    }
};