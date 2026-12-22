#include <vector>
using namespace std;

// LeetCode 130: Surrounded Regions
// An 'O' survives only if it is connected to the border. Flood fill from every
// border 'O', temporarily marking each reached cell '#' (safe), then sweep the
// board: remaining 'O's were enclosed so they become 'X', and the '#' marks go
// back to 'O'.
// Time: O(rows * cols), Space: O(rows * cols) worst case for the flood fill stack
class Solution {
public:
    void solve(vector<vector<char>>& board) {
        int rows = (int)board.size();
        if (rows == 0) return;
        int cols = (int)board[0].size();
        for (int r = 0; r < rows; ++r) {
            if (board[r][0] == 'O') fill(board, r, 0);
            if (cols > 1 && board[r][cols - 1] == 'O') fill(board, r, cols - 1);
        }
        for (int c = 0; c < cols; ++c) {
            if (board[0][c] == 'O') fill(board, 0, c);
            if (rows > 1 && board[rows - 1][c] == 'O') fill(board, rows - 1, c);
        }
        for (int r = 0; r < rows; ++r)
            for (int c = 0; c < cols; ++c) {
                if (board[r][c] == 'O') board[r][c] = 'X';        // enclosed
                else if (board[r][c] == '#') board[r][c] = 'O';   // kept
            }
    }

private:
    void fill(vector<vector<char>>& board, int sr, int sc) {
        int rows = (int)board.size(), cols = (int)board[0].size();
        vector<pair<int, int>> stack;
        stack.push_back({sr, sc});
        board[sr][sc] = '#';
        const int dr[4] = {1, -1, 0, 0}, dc[4] = {0, 0, 1, -1};
        while (!stack.empty()) {
            pair<int, int> top = stack.back();
            stack.pop_back();
            int r = top.first, c = top.second;
            for (int k = 0; k < 4; ++k) {
                int nr = r + dr[k], nc = c + dc[k];
                if (nr < 0 || nr >= rows || nc < 0 || nc >= cols) continue;
                if (board[nr][nc] != 'O') continue;
                board[nr][nc] = '#';
                stack.push_back({nr, nc});
            }
        }
    }
};
