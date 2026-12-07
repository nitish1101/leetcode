#include <stack>
#include <vector>

// 94. Binary Tree Inorder Traversal
// Given the root of a binary tree, return the inorder traversal of its
// nodes' values (left subtree, node, right subtree).
//
// Iterative with an explicit stack: walk left pushing every node, then visit
// the stack top and cross to its right subtree. Runs in O(n) time with O(h)
// space, and avoids recursion limits on deep trees.
//
// Definition for a binary tree node (provided by LeetCode):
// struct TreeNode {
//     int val;
//     TreeNode *left, *right;
//     TreeNode() : val(0), left(nullptr), right(nullptr) {}
//     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
//     TreeNode(int x, TreeNode *l, TreeNode *r) : val(x), left(l), right(r) {}
// };
class Solution {
public:
    std::vector<int> inorderTraversal(TreeNode* root) {
        std::vector<int> res;
        std::stack<TreeNode*> st;
        TreeNode* cur = root;
        while (cur || !st.empty()) {
            while (cur) {
                st.push(cur);
                cur = cur->left;
            }
            cur = st.top();
            st.pop();
            res.push_back(cur->val);
            cur = cur->right;
        }
        return res;
    }
};
