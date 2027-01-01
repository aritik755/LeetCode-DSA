class Solution {
public:
    void dfs(int i, int j, vector<vector<char>>& board, vector<vector<bool>>& vis, int n, int m){
        if(i < 0 || j < 0 || i >= n || j >= m || board[i][j] != 'O' || vis[i][j]){
            return;
        }

        vis[i][j] = true;

        dfs(i - 1, j, board, vis, n, m); // top
        dfs(i, j + 1, board, vis, n, m); // right
        dfs(i + 1, j, board, vis, n, m); // bottom
        dfs(i, j - 1, board, vis, n, m); // left
    }
    void solve(vector<vector<char>>& board) {
        int n = board.size();
        if(n == 0) return;

        int m = board[0].size();
        if(m == 0) return;

        vector<vector<bool>> vis(n, vector<bool> (m, false));

        for(int i = 0; i < n; i++){
            // 1st Column
            if(!vis[i][0] && board[i][0] == 'O'){
                dfs(i, 0, board, vis, n, m);
            }
            // Last Column
            if(!vis[i][m-1] && board[i][m-1] == 'O'){
                dfs(i, m-1, board, vis, n, m);
            }
        }

        for(int j = 0; j < m; j++){
            // 1st Row
            if(!vis[0][j] && board[0][j] == 'O'){
                dfs(0, j, board, vis, n, m);
            }
            // Last Row
            if(!vis[n-1][j] && board[n-1][j] == 'O'){
                dfs(n-1, j, board, vis, n, m);
            }
        }

        // Remaining Matrix
        for(int i = 1; i <= n - 2; i++){
            for(int j = 1; j <= m - 2; j++){
                if(!vis[i][j] && board[i][j] == 'O'){
                    board[i][j] = 'X';
                }
            }
        }
    }
};