class Solution {
private:
    int row[9] = {0}, col[9] = {0}, box[9] = {0};
    bool solved = false;
    inline int getBox(int i, int j) {
        return (i / 3) * 3 + j / 3;
    }
    inline void flip(int i , int j , int b , int bit){
        row[i] ^= bit;
        col[j] ^= bit;
        box[b] ^= bit;
    }
    void dfs(vector<vector<char>>& board, int i, int j) {
        if (i == 9) {
            solved = true;
            return;
        }
        if (board[i][j] != '.') {
            if (j == 8) dfs(board, i + 1, 0);
            else dfs(board, i, j + 1);
            return;
        }
        int b = getBox(i , j);
        int used = row[i] | col[j] | box[b];
        int freeMask = (~used) & 0x3FE;
        while (freeMask) {
            int bit = freeMask & -freeMask;
            freeMask ^= bit;
            int d = __builtin_ctz(bit);
            flip(i, j, b, bit);
            board[i][j] = '0' + d;
            if (j == 8) dfs(board, i + 1, 0);
            else dfs(board, i, j + 1);
            if (solved) return;
            board[i][j] = '.';
            flip(i, j, b, bit);
        }
    }
public:
    void solveSudoku(vector<vector<char>>& board) {
        for (int i = 0; i < 9; ++i) {
            for (int j = 0; j < 9; ++j) {
                if (board[i][j] != '.') {
                    int d = board[i][j] - '0';
                    int bit = 1 << d;
                    int b = getBox(i, j);
                    flip(i, j, b, bit);
                }
            }
        }
        dfs(board, 0, 0);
    }
};