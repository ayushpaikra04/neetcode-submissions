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
    int dfs(TreeNode* root , int count) {
        if (!root) return count;

        int a = dfs(root -> left , count + 1); 
        int b = dfs(root -> right , count + 1);

        return max(a,b);
    }

    int maxDepth(TreeNode* root) {
        if (!root) return 0;

        return dfs(root , 0);        
    }
};
