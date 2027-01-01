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
    vector<int> rightSideView(TreeNode* root) {
        vector<int> ans;
        queue<TreeNode*> q;
        if(root) q.push(root);

        while (!q.empty()) {
            for (int i = q.size() ; i > 0 ; i--) {
                TreeNode* head = q.front();
                if (head) {
                    q.pop();
                    if (head -> left) q.push(head -> left);
                    if (head -> right) q.push(head -> right);
                    if (i == 1) ans.push_back(head -> val);
                }
            }
        }

        return ans;

    }
};
