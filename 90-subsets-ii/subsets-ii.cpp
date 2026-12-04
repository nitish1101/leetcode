#include <algorithm>
#include <vector>

// 90. Subsets II
// Given an integer array nums that may contain duplicates, return every
// possible subset (the power set) with no duplicate subsets.
//
// Sort first so duplicates sit together, then backtrack over inclusion
// choices; at each recursion depth, skip a value equal to the one just
// considered at the same depth so each distinct subset is built exactly once.
// Time: O(n * 2^n), Space: O(n) recursion (ignoring the output).
class Solution {
public:
    std::vector<std::vector<int>> subsetsWithDup(std::vector<int>& nums) {
        std::sort(nums.begin(), nums.end());
        std::vector<std::vector<int>> res;
        std::vector<int> path;
        backtrack(nums, 0, path, res);
        return res;
    }

private:
    void backtrack(std::vector<int>& nums, int start, std::vector<int>& path,
                   std::vector<std::vector<int>>& res) {
        res.push_back(path);
        for (int i = start; i < static_cast<int>(nums.size()); ++i) {
            if (i > start && nums[i] == nums[i - 1]) continue;
            path.push_back(nums[i]);
            backtrack(nums, i + 1, path, res);
            path.pop_back();
        }
    }
};
