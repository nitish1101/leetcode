// 86. Partition List
// Keep the nodes below x and the nodes at or above x in two chains built with
// dummy heads, then join them: the relative order inside each chain is the
// order they appeared, so the result is a stable partition.
// Time: O(n), Space: O(1).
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
    ListNode* partition(ListNode* head, int x) {
        ListNode lessDummy(0), geDummy(0);
        ListNode* less = &lessDummy;
        ListNode* ge = &geDummy;
        for (ListNode* p = head; p; p = p->next) {
            if (p->val < x) {
                less->next = p;
                less = p;
            } else {
                ge->next = p;
                ge = p;
            }
        }
        ge->next = nullptr;             // the tail must not keep the old link
        less->next = geDummy.next;
        return lessDummy.next;
    }
};
