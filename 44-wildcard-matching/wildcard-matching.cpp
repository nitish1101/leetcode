#include <string>
#include <vector>
using namespace std;

// LeetCode 44: Wildcard Matching
// dp[i][j] = does s[:i] match p[:j]?
//   p[j-1] == '*': dp[i][j-1] (star matches nothing) || dp[i-1][j] (star eats s[i-1])
//   p[j-1] == '?' or p[j-1] == s[i-1]: dp[i-1][j-1]
// Rolling one row of dp keeps memory at O(n).
// Time: O(m * n), Space: O(n)
class Solution {
public:
    bool isMatch(string s, string p) {
        int m = (int)s.size(), n = (int)p.size();
        vector<char> prev(n + 1, 0), cur(n + 1, 0);
        prev[0] = 1;                            // empty pattern matches empty string
        for (int j = 1; j <= n; ++j)            // leading stars match the empty string
            prev[j] = prev[j - 1] && p[j - 1] == '*';
        for (int i = 1; i <= m; ++i) {
            cur[0] = 0;                         // non-empty string vs empty pattern
            for (int j = 1; j <= n; ++j) {
                char pc = p[j - 1];
                if (pc == '*') {
                    cur[j] = cur[j - 1] || prev[j];
                } else if (pc == '?' || pc == s[i - 1]) {
                    cur[j] = prev[j - 1];
                } else {
                    cur[j] = 0;
                }
            }
            swap(prev, cur);
        }
        return prev[n] != 0;
    }
};
