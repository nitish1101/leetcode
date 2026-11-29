#include <vector>

// 35. Search Insert Position
// Given a sorted array of distinct integers and a target value, return the
// index if the target is found. If not, return the index where it would be
// inserted to keep the array sorted.
//
// This is the classic lower-bound binary search: the first index whose value
// is >= target.
// Time: O(log n), Space: O(1).
class Solution {
public:
    int searchInsert(std::vector<int>& nums, int target) {
        int lo = 0, hi = static_cast<int>(nums.size());
        while (lo < hi) {
            int mid = lo + (hi - lo) / 2;
            if (nums[mid] < target)
                lo = mid + 1;
            else
                hi = mid;
        }
        return lo;
    }
};
