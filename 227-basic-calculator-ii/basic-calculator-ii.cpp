#include <cctype>
#include <string>
#include <vector>
using namespace std;

// LeetCode 227: Basic Calculator II
// Read numbers and push them onto a stack with their sign applied: '+' and '-'
// push the number as is or negated, '*' and '/' apply to the number on top of
// the stack. The answer is the sum of the stack, so precedence is handled
// without recursion or parentheses.
// Time: O(n), Space: O(n)
class Solution {
public:
    int calculate(string s) {
        vector<long long> st;
        long long num = 0;
        char op = '+';                       // sign for the number being read
        for (size_t i = 0; i < s.size(); ++i) {
            char c = s[i];
            if (isdigit((unsigned char)c)) {
                num = num * 10 + (c - '0');
            }
            if ((!isdigit((unsigned char)c) && c != ' ') || i + 1 == s.size()) {
                if (op == '+') {
                    st.push_back(num);
                } else if (op == '-') {
                    st.push_back(-num);
                } else if (op == '*') {
                    st.back() *= num;
                } else if (op == '/') {
                    st.back() /= num;        // C++ truncates toward zero, as required
                }
                op = c;
                num = 0;
            }
        }
        long long total = 0;
        for (long long v : st) total += v;
        return (int)total;
    }
};
