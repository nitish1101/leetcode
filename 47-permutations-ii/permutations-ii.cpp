#include <algorithm>
#include <vector>
using namespace std;

// LeetCode 47: Permutations II
// Sort first so equal values sit next to each other, then backtrack picking an
// unused index at each position. Two rules keep the output free of duplicates:
// an index is used at most once, and an unused value equal to the value picked
// just before it is skipped (the two are interchangeable at this position).
// Time: O(n * n!) worst case (fewer with duplicates), Space: O(n)
class Solution {
public:
    vector<vector<int>> permuteUnique(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int n = (int)nums.size();
        vector<vector<int>> res;
        vector<int> cur;
        vector<char> used(n, 0);
        dfs(nums, used, cur, res);
        return res;
    }

private:
    void dfs(const vector<int>& nums, vector<char>& used, vector<int>& cur,
             vector<vector<int>>& res) {
        int n = (int)nums.size();
        if ((int)cur.size() == n) {
            res.push_back(cur);
            return;
        }
        for (int i = 0; i < n; ++i) {
            if (used[i]) continue;
            if (i > 0 && nums[i] == nums[i - 1] && !used[i - 1]) continue;   // skip the twin
            used[i] = 1;
            cur.push_back(nums[i]);
            dfs(nums, used, cur, res);
            cur.pop_back();
            used[i] = 0;
        }
    }
};
