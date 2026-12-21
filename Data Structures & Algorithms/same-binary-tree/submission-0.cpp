/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */

class Solution {
public:
    int dfs(TreeNode* p, TreeNode* q) {
        if (!p && !q) return 0;      // Both are null: match
        if (!p || !q) return -1;     // Only one is null: structure mismatch
        if (p->val != q->val) return -1; // Values differ: mismatch

        if (dfs(p->left, q->left) == -1) return -1;
        if (dfs(p->right, q->right) == -1) return -1;

        return 0;
    }

    bool isSameTree(TreeNode* p, TreeNode* q) {
        return dfs(p, q) != -1;
    }
};

