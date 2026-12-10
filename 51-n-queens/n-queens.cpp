#include <string>
#include <vector>
using namespace std;

// LeetCode 51: N-Queens
// Backtracking row by row. Placing a queen only needs three checks: the
// column, the "r - c" diagonal and the "r + c" anti-diagonal. Each set is a
// vector<bool> so every placement test is O(1).
// Time: O(n!) in the worst case (far fewer with pruning), Space: O(n^2) for the boards.
class Solution {
public:
    vector<vector<string>> solveNQueens(int n) {
        vector<vector<string>> res;
        vector<string> board(n, string(n, '.'));
        vector<bool> col(n, false), diag(2 * n - 1, false), anti(2 * n - 1, false);
        backtrack(0, n, board, col, diag, anti, res);
        return res;
    }

private:
    void backtrack(int row, int n, vector<string>& board, vector<bool>& col,
                   vector<bool>& diag, vector<bool>& anti, vector<vector<string>>& res) {
        if (row == n) {
            res.push_back(board);
            return;
        }
        for (int c = 0; c < n; ++c) {
            int d = row - c + n - 1, a = row + c;
            if (col[c] || diag[d] || anti[a]) continue;
            board[row][c] = 'Q';
            col[c] = diag[d] = anti[a] = true;
            backtrack(row + 1, n, board, col, diag, anti, res);
            board[row][c] = '.';
            col[c] = diag[d] = anti[a] = false;
        }
    }
};
