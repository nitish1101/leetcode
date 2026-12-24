#include <vector>
using namespace std;

// LeetCode 199: Binary Tree Right Side View
// Breadth-first by level: the last node visited on each level is the one
// visible from the right. A vector holds the current level; its contents are
// expanded into the next one, so the level boundary is exact.
// Time: O(n), Space: O(w) for the widest level.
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
    vector<int> rightSideView(TreeNode* root) {
        vector<int> view;
        if (!root) return view;
        vector<TreeNode*> level{root};
        while (!level.empty()) {
            view.push_back(level.back()->val);      // rightmost node of this level
            vector<TreeNode*> next;
            for (TreeNode* node : level) {
                if (node->left) next.push_back(node->left);
                if (node->right) next.push_back(node->right);
            }
            level.swap(next);
        }
        return view;
    }
};
