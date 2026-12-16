// 142. Linked List Cycle II
// Return the node where a cycle begins, or nullptr when the list ends.
//
// Floyd's tortoise and hare: the slow pointer moves one step and the fast one
// two, so if there is a cycle they meet inside it. From the meeting point,
// walking to the cycle entry takes the same number of steps as walking from
// the head to the entry, so restarting one pointer at the head and advancing
// both one step at a time meets exactly at the entry.
// Time: O(n), Space: O(1).
//
// Definition for singly-linked list (provided by LeetCode):
// struct ListNode {
//     int val;
//     ListNode *next;
//     ListNode(int x) : val(x), next(nullptr) {}
// };
class Solution {
public:
    ListNode* detectCycle(ListNode* head) {
        ListNode* slow = head;
        ListNode* fast = head;
        while (fast && fast->next) {
            slow = slow->next;
            fast = fast->next->next;
            if (slow == fast) {                 // met inside the cycle
                ListNode* entry = head;
                while (entry != slow) {         // both advance one step
                    entry = entry->next;
                    slow = slow->next;
                }
                return entry;
            }
        }
        return nullptr;                         // reached the end: no cycle
    }
};
