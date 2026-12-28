#include <vector>
using namespace std;

// LeetCode 289: Game of Life
// Update in place by encoding each cell's next state in a second bit: bit 0 is
// the current state, bit 1 the next one. Counting neighbours only reads bit 0,
// so a cell's own update never disturbs another cell's count, and a final pass
// shifts every cell right by one to keep the new state.
// Time: O(rows * cols), Space: O(1)
class Solution {
public:
    void gameOfLife(vector<vector<int>>& board) {
        int rows = (int)board.size();
        if (rows == 0) return;
        int cols = (int)board[0].size();
        for (int r = 0; r < rows; ++r) {
            for (int c = 0; c < cols; ++c) {
                int live = 0;
                for (int dr = -1; dr <= 1; ++dr) {
                    for (int dc = -1; dc <= 1; ++dc) {
                        if (dr == 0 && dc == 0) continue;
                        int nr = r + dr, nc = c + dc;
                        if (nr < 0 || nr >= rows || nc < 0 || nc >= cols) continue;
                        live += board[nr][nc] & 1;      // current state only
                    }
                }
                bool alive = (board[r][c] & 1) != 0;
                bool next = alive ? (live == 2 || live == 3) : (live == 3);
                if (next) board[r][c] |= 2;             // set the next-state bit
            }
        }
        for (int r = 0; r < rows; ++r)
            for (int c = 0; c < cols; ++c)
                board[r][c] >>= 1;
    }
};
