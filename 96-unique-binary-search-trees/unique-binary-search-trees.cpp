#include <vector>
using namespace std;

// LeetCode 96: Unique Binary Search Trees
// For n nodes, pick each value as the root: the left subtree holds the values
// below it and the right subtree the values above it, so
//   dp[n] = sum over root of dp[root-1] * dp[n-root]
// which is the Catalan recurrence. Counts fit in a 32-bit int for n <= 19.
// Time: O(n^2), Space: O(n)
class Solution {
public:
    int numTrees(int n) {
        vector<int> dp(n + 1, 0);
        dp[0] = 1;                       // one empty tree
        for (int nodes = 1; nodes <= n; ++nodes)
            for (int left = 0; left < nodes; ++left)
                dp[nodes] += dp[left] * dp[nodes - 1 - left];
        return dp[n];
    }
};
