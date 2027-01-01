class Solution {
public:
    void dfs(int i, int j, vector<vector<int>>& grid, vector<vector<bool>>& vis, int &count){
        if(i < 0 || j < 0 || i >= grid.size() || j >= grid[0].size() || grid[i][j] == 0 || vis[i][j]) return;

        vis[i][j] = true;
        count++;

        dfs(i - 1, j, grid, vis, count); // top
        dfs(i, j + 1, grid, vis, count); // right
        dfs(i + 1, j, grid, vis, count); // bottom 
        dfs(i, j - 1, grid, vis, count); // left
    }
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        vector<vector<bool>> vis(grid.size(), vector<bool> (grid[0].size(), false));

        
        int maxArea = 0, temp;
        for(int i = 0; i < grid.size(); i++){
            for(int j = 0; j < grid[0].size(); j++){
                if(!vis[i][j] && grid[i][j] == 1){
                    temp = 0; // For reseting temp for every new dfs call
                    dfs(i, j, grid, vis, temp);
                }
                maxArea = max(temp, maxArea);
            }
        }

        return maxArea;
    }
};