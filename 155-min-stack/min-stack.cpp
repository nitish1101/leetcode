#include <algorithm>
#include <vector>
using namespace std;

// LeetCode 155: Min Stack
// Keep the values in one vector and, in a second vector, the smallest value
// seen at or below that depth. push appends the running minimum, pop drops
// both, and getMin is the last entry of the second vector, so every operation
// is O(1).
// Time: O(1) per operation, Space: O(n)
class MinStack {
public:
    MinStack() {}

    void push(int val) {
        values.push_back(val);
        mins.push_back(mins.empty() ? val : min(val, mins.back()));
    }

    void pop() {
        values.pop_back();
        mins.pop_back();
    }

    int top() { return values.back(); }

    int getMin() { return mins.back(); }

private:
    vector<int> values;
    vector<int> mins;
};

/**
 * Your MinStack object will be instantiated and called as such:
 * MinStack* obj = new MinStack();
 * obj->push(val);
 * obj->pop();
 * int param_3 = obj->top();
 * int param_4 = obj->getMin();
 */
