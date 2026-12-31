// 202. Happy Number
// Repeatedly replace n by the sum of the squares of its digits. A happy number
// reaches 1; every other number eventually enters a cycle, and Floyd's tortoise
// and hare detects that without storing the numbers seen so far.
// Time: O(log n) per step, a small bounded number of steps, Space: O(1).
class Solution {
public:
    bool isHappy(int n) {
        int slow = n;
        int fast = digitSquareSum(n);
        while (fast != 1 && slow != fast) {
            slow = digitSquareSum(slow);
            fast = digitSquareSum(digitSquareSum(fast));
        }
        return fast == 1;
    }

private:
    int digitSquareSum(int x) {
        int total = 0;
        while (x > 0) {
            int d = x % 10;
            total += d * d;
            x /= 10;
        }
        return total;
    }
};
