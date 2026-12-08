// 92. Reverse Linked List II
// Given the head of a singly linked list and 1-indexed positions left <=
// right, reverse the nodes from position left to position right in-place and
// return the head.
//
// One pass with a dummy head: move `pre` just before position left, then
// repeatedly splice the node after `cur` to the front of the reversed run
// (head-insertion), right - left times.
// Time: O(right), Space: O(1).
//
// Definition for singly-linked list (provided by LeetCode):
// struct ListNode {
//     int val;
//     ListNode *next;
//     ListNode() : val(0), next(nullptr) {}
//     ListNode(int x) : val(x), next(nullptr) {}
//     ListNode(int x, ListNode *n) : val(x), next(n) {}
// };
class Solution {
public:
    ListNode* reverseBetween(ListNode* head, int left, int right) {
        ListNode dummy(0, head);
        ListNode* pre = &dummy;
        for (int i = 1; i < left; ++i) pre = pre->next;
        ListNode* cur = pre->next;
        for (int i = left; i < right; ++i) {
            ListNode* nxt = cur->next;
            cur->next = nxt->next;
            nxt->next = pre->next;
            pre->next = nxt;
        }
        return dummy.next;
    }
};
