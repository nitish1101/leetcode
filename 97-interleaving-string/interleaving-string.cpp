#include <string>
#include <vector>
using namespace std;

// LeetCode 97: Interleaving String
// dp[i][j] = s3[0..i+j) can be built from s1[0..i) and s2[0..j). A cell is
// reachable if the next character of s3 matches the next character of s1 with
// the prefix above it reachable, or matches s2 with the prefix to its left
// reachable. One rolling row keeps the memory at O(n).
// Time: O(m * n), Space: O(n)
class Solution {
public:
    bool isInterleave(string s1, string s2, string s3) {
        int m = (int)s1.size(), n = (int)s2.size();
        if (m + n != (int)s3.size()) return false;
        vector<char> dp(n + 1, 0);
        dp[0] = 1;                                   // empty prefix
        for (int j = 1; j <= n; ++j)                 // only s2 used so far
            dp[j] = dp[j - 1] && s2[j - 1] == s3[j - 1];
        for (int i = 1; i <= m; ++i) {
            dp[0] = dp[0] && s1[i - 1] == s3[i - 1]; // only s1 used so far
            for (int j = 1; j <= n; ++j) {
                char c = s3[i + j - 1];
                bool fromS1 = dp[j] && s1[i - 1] == c;          // dp[j] is still row i-1
                bool fromS2 = dp[j - 1] && s2[j - 1] == c;      // dp[j-1] is already row i
                dp[j] = fromS1 || fromS2;
            }
        }
        return dp[n] != 0;
    }
};
