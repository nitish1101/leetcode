// 160. Intersection of Two Linked Lists
// Return the node where two singly linked lists merge, or nullptr.
//
// Walk both lists once to get their lengths, then advance the longer list's
// pointer by the difference so both pointers are the same distance from the
// end. Stepping them together then meets exactly at the shared node (or both
// reach nullptr when the lists do not merge).
// Time: O(m + n), Space: O(1).
//
// Definition for singly-linked list (provided by LeetCode):
// struct ListNode {
//     int val;
//     ListNode *next;
//     ListNode(int x) : val(x), next(nullptr) {}
// };
class Solution {
public:
    ListNode* getIntersectionNode(ListNode* headA, ListNode* headB) {
        int lenA = 0, lenB = 0;
        for (ListNode* p = headA; p; p = p->next) ++lenA;
        for (ListNode* p = headB; p; p = p->next) ++lenB;
        ListNode* a = headA;
        ListNode* b = headB;
        for (int i = lenB; i < lenA; ++i) a = a->next;   // trim the longer list
        for (int i = lenA; i < lenB; ++i) b = b->next;
        while (a != b) {                                 // meet at the merge point
            a = a->next;
            b = b->next;
        }
        return a;
    }
};
