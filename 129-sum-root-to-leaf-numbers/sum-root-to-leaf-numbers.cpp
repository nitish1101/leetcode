// 129. Sum Root to Leaf Numbers
// Every root-to-leaf path spells a number (digits 0-9, most significant at the
// root). Depth-first walk carrying the number built so far: at each node it
// becomes cur * 10 + node->val, and at a leaf that value is added to the total.
// Time: O(n), Space: O(h) for the recursion depth.
//
// Definition for a binary tree node (provided by LeetCode):
// struct TreeNode {
//     int val;
//     TreeNode *left;
//     TreeNode *right;
//     TreeNode() : val(0), left(nullptr), right(nullptr) {}
//     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
//     TreeNode(int x, TreeNode *l, TreeNode *r) : val(x), left(l), right(r) {}
// };
class Solution {
public:
    int sumNumbers(TreeNode* root) { return dfs(root, 0); }

private:
    int dfs(TreeNode* node, int cur) {
        if (!node) return 0;
        cur = cur * 10 + node->val;
        if (!node->left && !node->right) return cur;   // leaf: one complete number
        return dfs(node->left, cur) + dfs(node->right, cur);
    }
};
