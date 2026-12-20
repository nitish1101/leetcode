#include <string>
#include <vector>
using namespace std;

// LeetCode 93: Restore IP Addresses
// Place three dots in the string, one segment at a time: each segment is 1 to
// 3 digits, at most 255, and has no leading zero unless it is a single "0".
// Backtrack over segment starts; when the fourth segment ends the string, the
// dotted form is a valid address.
// Time: O(3^4) segment choices per position, Space: O(n) per path
class Solution {
public:
    vector<string> restoreIpAddresses(string s) {
        vector<string> res;
        string cur;
        dfs(s, 0, 0, cur, res);
        return res;
    }

private:
    void dfs(const string& s, int start, int part, string& cur, vector<string>& res) {
        if (part == 4) {
            if (start == (int)s.size()) res.push_back(cur);
            return;
        }
        for (int len = 1; len <= 3 && start + len <= (int)s.size(); ++len) {
            if (len > 1 && s[start] == '0') break;          // no leading zeros
            int value = stoi(s.substr(start, len));
            if (value > 255) break;                         // longer lengths are larger too
            size_t before = cur.size();
            if (part) cur += '.';
            cur += s.substr(start, len);
            dfs(s, start + len, part + 1, cur, res);
            cur.resize(before);
        }
    }
};
