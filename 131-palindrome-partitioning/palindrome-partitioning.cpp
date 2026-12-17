#include <string>
#include <vector>
using namespace std;

// LeetCode 131: Palindrome Partitioning
// Every partition is a way of cutting the string into palindromic pieces, so
// backtrack from position 0: try each end index, keep the cut when the piece
// is a palindrome, and record the partition when the end reaches the string's
// length. isPal[l][r] is precomputed with the usual expansion recurrence so
// each cut test is O(1).
// Time: O(n * 2^n) in the worst case (every partition of n chars), Space: O(n^2)
class Solution {
public:
    vector<vector<string>> partition(string s) {
        int n = (int)s.size();
        vector<vector<char>> isPal(n, vector<char>(n, 0));
        for (int r = 0; r < n; ++r)
            for (int l = r; l >= 0; --l)
                isPal[l][r] = s[l] == s[r] && (r - l < 2 || isPal[l + 1][r - 1]);

        vector<vector<string>> res;
        vector<string> cur;
        dfs(s, 0, isPal, cur, res);
        return res;
    }

private:
    void dfs(const string& s, int start, const vector<vector<char>>& isPal,
             vector<string>& cur, vector<vector<string>>& res) {
        if (start == (int)s.size()) {
            res.push_back(cur);
            return;
        }
        for (int end = start; end < (int)s.size(); ++end) {
            if (!isPal[start][end]) continue;
            cur.push_back(s.substr(start, end - start + 1));
            dfs(s, end + 1, isPal, cur, res);
            cur.pop_back();
        }
    }
};
