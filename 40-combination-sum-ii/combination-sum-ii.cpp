#include <algorithm>
#include <vector>

// 40. Combination Sum II
// Given a collection of candidate numbers and a target, return all unique
// combinations whose values sum to the target. Each candidate may be used at
// most once per combination, and the answer must not contain duplicate
// combinations.
//
// Sort, then backtrack: at each recursion depth skip a value equal to the
// previous one at that depth (the duplicate branch was already explored),
// and prune once a candidate exceeds the remaining target.
// Time: O(n * 2^n) worst case, Space: O(n) recursion (ignoring the output).
class Solution {
public:
    std::vector<std::vector<int>> combinationSum2(std::vector<int>& candidates,
                                                  int target) {
        std::sort(candidates.begin(), candidates.end());
        std::vector<std::vector<int>> res;
        std::vector<int> path;
        backtrack(candidates, target, 0, path, res);
        return res;
    }

private:
    void backtrack(std::vector<int>& nums, int target, int start,
                   std::vector<int>& path, std::vector<std::vector<int>>& res) {
        if (target == 0) {
            res.push_back(path);
            return;
        }
        for (int i = start; i < static_cast<int>(nums.size()); ++i) {
            if (i > start && nums[i] == nums[i - 1]) continue;
            if (nums[i] > target) break;
            path.push_back(nums[i]);
            backtrack(nums, target - nums[i], i + 1, path, res);
            path.pop_back();
        }
    }
};
