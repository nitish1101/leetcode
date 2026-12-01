#include <vector>

// 66. Plus One
// Given a large integer represented as an array of its digits (most
// significant digit first, no leading zeros), increment the integer by one
// and return the resulting digits.
//
// Walk from the least significant digit: any digit below 9 just increments
// and we are done; a 9 becomes 0 and the carry propagates. If every digit
// was a 9, a leading 1 is prepended.
// Time: O(n), Space: O(1) extra (ignoring the returned vector).
class Solution {
public:
    std::vector<int> plusOne(std::vector<int>& digits) {
        for (int i = static_cast<int>(digits.size()) - 1; i >= 0; --i) {
            if (digits[i] < 9) {
                ++digits[i];
                return digits;
            }
            digits[i] = 0;
        }
        digits.insert(digits.begin(), 1);
        return digits;
    }
};
