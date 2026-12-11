// 148. Sort List
// Sort a singly linked list in O(n log n) time and O(1) extra space.
//
// Bottom-up merge sort on the list itself: count the nodes, then for each
// run width (1, 2, 4, ...) walk the list cutting it into runs of that width
// and merge each neighbouring pair back into one chain. No recursion and no
// auxiliary container, so the only space used is a few pointers.
// Time: O(n log n), Space: O(1).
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
    ListNode* sortList(ListNode* head) {
        if (!head || !head->next) return head;
        int n = 0;
        for (ListNode* p = head; p; p = p->next) ++n;

        ListNode dummy(0, head);
        for (int width = 1; width < n; width *= 2) {
            ListNode* tail = &dummy;      // last node of the merged output so far
            ListNode* cur = dummy.next;   // first node not yet merged this pass
            while (cur) {
                ListNode* left = cur;
                ListNode* right = cut(left, width);   // left run, then right run
                cur = cut(right, width);              // rest of the list
                tail = merge(left, right, tail);
            }
        }
        return dummy.next;
    }

private:
    // Cut the chain after n nodes and return the head of the remainder.
    ListNode* cut(ListNode* head, int n) {
        while (n > 1 && head) {
            head = head->next;
            --n;
        }
        if (!head) return nullptr;
        ListNode* rest = head->next;
        head->next = nullptr;
        return rest;
    }

    // Merge two sorted chains onto tail, returning the last node of the result.
    ListNode* merge(ListNode* a, ListNode* b, ListNode* tail) {
        ListNode* cur = tail;
        while (a && b) {
            if (a->val <= b->val) {
                cur->next = a;
                a = a->next;
            } else {
                cur->next = b;
                b = b->next;
            }
            cur = cur->next;
        }
        cur->next = a ? a : b;
        while (cur->next) cur = cur->next;
        return cur;
    }
};
