#include <algorithm>
#include <vector>
using namespace std;

// LeetCode 85: Maximal Rectangle
// Sweep the rows and keep, for each column, the number of consecutive '1's
// ending at the current row (the histogram). The largest all-1s rectangle
// with its base on this row is then the largest rectangle in that histogram,
// found with a monotonic increasing stack of column indices plus a sentinel
// zero bar that flushes the stack at the end.
// Time: O(rows * cols), Space: O(cols)
class Solution {
public:
    int maximalRectangle(vector<vector<char>>& matrix) {
        if (matrix.empty() || matrix[0].empty()) return 0;
        int cols = (int)matrix[0].size();
        vector<int> heights(cols + 1, 0);   // extra zero bar acts as the sentinel
        int best = 0;
        for (const auto& row : matrix) {
            for (int c = 0; c < cols; ++c)
                heights[c] = row[c] == '1' ? heights[c] + 1 : 0;
            vector<int> stack;              // indices with increasing heights
            for (int c = 0; c <= cols; ++c) {
                while (!stack.empty() && heights[stack.back()] >= heights[c]) {
                    int h = heights[stack.back()];
                    stack.pop_back();
                    int left = stack.empty() ? 0 : stack.back() + 1;
                    best = max(best, h * (c - left));
                }
                stack.push_back(c);
            }
        }
        return best;
    }
};
