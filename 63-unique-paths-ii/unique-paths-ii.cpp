#include <vector>
using namespace std;

// LeetCode 63: Unique Paths II
// Same rolling DP as Unique Paths, with obstacles: dp[c] counts the ways to
// reach the current cell from the top (dp[c], carried over) plus the left
// (dp[c-1], already updated this row). An obstacle cell has zero ways.
// Time: O(rows * cols), Space: O(cols)
class Solution {
public:
    int uniquePathsWithObstacles(vector<vector<int>>& obstacleGrid) {
        int rows = (int)obstacleGrid.size();
        if (rows == 0) return 0;
        int cols = (int)obstacleGrid[0].size();
        vector<long long> dp(cols, 0);
        for (int r = 0; r < rows; ++r) {
            for (int c = 0; c < cols; ++c) {
                if (obstacleGrid[r][c] == 1) {
                    dp[c] = 0;                       // blocked: no way through
                } else if (r == 0 && c == 0) {
                    dp[c] = 1;                       // start cell
                } else {
                    long long fromTop = dp[c];
                    long long fromLeft = c > 0 ? dp[c - 1] : 0;
                    dp[c] = fromTop + fromLeft;
                }
            }
        }
        return (int)dp[cols - 1];
    }
};
