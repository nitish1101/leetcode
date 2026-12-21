#include <vector>
using namespace std;

// LeetCode 134: Gas Station
// A start is viable only if the total gas covers the total cost, so one pass
// sums the differences. Within that pass, keep the running tank since the
// current candidate start: if it ever drops below zero, no station from the
// candidate up to here can work (each would start with less fuel), so the next
// station becomes the new candidate and the tank resets.
// Time: O(n), Space: O(1)
class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        int n = (int)gas.size();
        int total = 0, tank = 0, start = 0;
        for (int i = 0; i < n; ++i) {
            int diff = gas[i] - cost[i];
            total += diff;
            tank += diff;
            if (tank < 0) {          // candidate start i+1 (wraps to 0 if i is last)
                start = i + 1;
                tank = 0;
            }
        }
        return total >= 0 ? start % n : -1;
    }
};
