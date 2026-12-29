#include <algorithm>
#include <vector>
using namespace std;

// LeetCode 189: Rotate Array
// Rotating right by k moves the last k elements to the front. Reversing the
// whole array, then reversing the first k and the rest separately, does the
// same with no extra array. k is reduced modulo n first, so k > n is fine.
// Time: O(n), Space: O(1)
class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        int n = (int)nums.size();
        if (n == 0) return;
        k %= n;
        if (k == 0) return;
        reverse(nums.begin(), nums.end());
        reverse(nums.begin(), nums.begin() + k);
        reverse(nums.begin() + k, nums.end());
    }
};
