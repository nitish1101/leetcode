// 69. Sqrt(x)
// Given a non-negative integer x, return the square root of x rounded down to
// the nearest integer.
//
// Binary search over [0, x] for the largest k with k*k <= x. The mid and the
// product are kept in long long so mid*mid never overflows int.
// Time: O(log x), Space: O(1).
class Solution {
public:
    int mySqrt(int x) {
        long long lo = 0, hi = x;
        while (lo < hi) {
            long long mid = lo + (hi - lo + 1) / 2;
            if (mid * mid <= x)
                lo = mid;
            else
                hi = mid - 1;
        }
        return static_cast<int>(lo);
    }
};
