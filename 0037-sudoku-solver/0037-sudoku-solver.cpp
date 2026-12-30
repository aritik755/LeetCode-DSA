class Solution {
public:
    bool isSafe(vector<vector<char>>& board, int row, int col, char c){
        // Vertically Safe
        for(int i = 0; i < board.size(); i++){
            if(board[i][col] == c) return false;
        }

        // Horizontally Safe
        for(int j = 0; j < board[0].size(); j++){
            if(board[row][j] == c) return false;
        }

        // 3x3 box Safe
        int startRow = (row / 3) * 3;
        int startCol = (col / 3) * 3;
        for(int i = startRow; i < startRow + 3; i++){
            for(int j = startCol; j < startCol + 3; j++){
                if(board[i][j] == c) return false;
            }
        }

        return true;
    }
    bool solve(vector<vector<char>>& board, int row, int col){
        if(row == 9){
            return true;
        }

        int nextRow = row;
        int nextCol = col + 1;

        if(nextCol == 9){
            nextRow = row + 1;
            nextCol = 0; 
        }

        if(board[row][col] != '.'){
            return solve(board, nextRow, nextCol);
        }

        for(int val = 1; val <= 9; val++){
            char c = val + '0';
            if(isSafe(board, row, col, c)){
                board[row][col] = c;
                if(solve(board, nextRow, nextCol)){
                    return true;
                }
                board[row][col] = '.';
            }     
        }
        return false;
    }
    void solveSudoku(vector<vector<char>>& board) {
        solve(board, 0, 0);
    }
};