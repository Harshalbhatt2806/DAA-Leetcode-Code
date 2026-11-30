class Solution {
public:
    vector<vector<int>> grid;

    void fillGrid(int x, int y, int size, int offset) {
        if (size == 1) {
            grid[x][y] = offset;
            return;
        }

        int half = size / 2;
        int blockSize = half * half;

        fillGrid(x, y, half, offset + 3 * blockSize);             // Q0
        fillGrid(x, y + half, half, offset);                       // Q1
        fillGrid(x + half, y + half, half, offset + blockSize);    // Q2
        fillGrid(x + half, y, half, offset + 2 * blockSize);      // Q3
    }

    vector<vector<int>> specialGrid(int N) {
        int size = 1 << N;
        grid.assign(size, vector<int>(size));
        fillGrid(0, 0, size, 0);
        return grid;
    }
};