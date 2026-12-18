#include <unordered_map>
using namespace std;

// 138. Copy List with Random Pointer
// Return a deep copy of a list whose nodes each carry an extra random pointer.
//
// Two passes with a hash map from original node to its copy: the first pass
// clones the values, the second wires each copy's next and random pointer to
// the clone of the node the original points at (nullptr stays nullptr).
// Time: O(n), Space: O(n).
//
// Definition for a Node (provided by LeetCode):
// class Node {
// public:
//     int val;
//     Node* next;
//     Node* random;
//     Node(int _val) { val = _val; next = NULL; random = NULL; }
// };
class Solution {
public:
    Node* copyRandomList(Node* head) {
        if (!head) return nullptr;
        unordered_map<Node*, Node*> clone;
        for (Node* p = head; p; p = p->next) clone[p] = new Node(p->val);
        for (Node* p = head; p; p = p->next) {
            clone[p]->next = p->next ? clone[p->next] : nullptr;
            clone[p]->random = p->random ? clone[p->random] : nullptr;
        }
        return clone[head];
    }
};
