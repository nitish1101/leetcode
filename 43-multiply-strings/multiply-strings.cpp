#include <string>
#include <vector>

// 43. Multiply Strings
// Given two non-negative integers num1 and num2 represented as strings,
// return their product as a string, without using any built-in big-integer
// library or converting the whole inputs to integers.
//
// Grade-school multiplication into a positional accumulator: digit i of num1
// times digit j of num2 lands on positions i+j and i+j+1 of the product,
// which has at most m + n digits. Carries are resolved in place as we go.
// Time: O(m * n), Space: O(m + n).
class Solution {
public:
    std::string multiply(std::string num1, std::string num2) {
        if (num1 == "0" || num2 == "0") return "0";
        int m = num1.size(), n = num2.size();
        std::vector<int> acc(m + n, 0);
        for (int i = m - 1; i >= 0; --i) {
            for (int j = n - 1; j >= 0; --j) {
                int p = (num1[i] - '0') * (num2[j] - '0') + acc[i + j + 1];
                acc[i + j + 1] = p % 10;
                acc[i + j] += p / 10;
            }
        }
        std::string res;
        for (int k = acc[0] == 0 ? 1 : 0; k < m + n; ++k)
            res += static_cast<char>('0' + acc[k]);
        return res;
    }
};
