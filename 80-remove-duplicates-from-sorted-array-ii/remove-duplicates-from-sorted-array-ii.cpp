#include <vector>

// 80. Remove Duplicates from Sorted Array II
// Given a sorted array, remove duplicates in-place so each value appears at
// most twice, and return the new length. The first k elements must hold the
// result.
//
// One pass with a write index k: keep the next value v exactly when fewer
// than two values are written so far, or v differs from nums[k-2] (keeping
// the relative order of the original array).
// Time: O(n), Space: O(1).
class Solution {
public:
    int removeDuplicates(std::vector<int>& nums) {
        int k = 0;
        for (int v : nums) {
            if (k < 2 || v != nums[k - 2])
                nums[k++] = v;
        }
        return k;
    }
};
