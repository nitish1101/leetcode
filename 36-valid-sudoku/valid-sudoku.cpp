#include <vector>

// 36. Valid Sudoku
// Determine whether a 9 x 9 Sudoku board is valid: each digit 1-9 must not
// repeat in its row, its column, or its 3 x 3 sub-box. Empty cells ('.') are
// ignored, and a valid board need not be solvable.
//
// One pass with a bitmask per row, column and box: bit d marks digit d seen.
// A cell is invalid when its digit's bit is already set in any of the three.
// Time: O(81) = O(1), Space: O(1).
class Solution {
public:
    bool isValidSudoku(std::vector<std::vector<char>>& board) {
        int rows[9] = {}, cols[9] = {}, boxes[9] = {};
        for (int r = 0; r < 9; ++r) {
            for (int c = 0; c < 9; ++c) {
                char ch = board[r][c];
                if (ch == '.') continue;
                int bit = 1 << (ch - '0');
                int b = (r / 3) * 3 + c / 3;
                if ((rows[r] & bit) || (cols[c] & bit) || (boxes[b] & bit))
                    return false;
                rows[r] |= bit;
                cols[c] |= bit;
                boxes[b] |= bit;
            }
        }
        return true;
    }
};
