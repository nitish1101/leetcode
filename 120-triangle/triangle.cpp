#include <algorithm>
#include <vector>
using namespace std;

// LeetCode 120: Triangle
// Work up from the second-to-last row. dp[c] holds the cheapest path from
// position c of the current row to the base; a cell's best continuation is
// itself plus the smaller of the two cells directly below it.
// Time: O(n^2) for n rows, Space: O(n)
class Solution {
public:
    int minimumTotal(vector<vector<int>>& triangle) {
        int n = (int)triangle.size();
        if (n == 0) return 0;
        vector<int> dp = triangle[n - 1];
        for (int row = n - 2; row >= 0; --row)
            for (int c = 0; c <= row; ++c)
                dp[c] = triangle[row][c] + min(dp[c], dp[c + 1]);
        return dp[0];
    }
};
