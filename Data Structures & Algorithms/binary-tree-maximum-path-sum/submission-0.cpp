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
private:
    int ans;
    int rec(TreeNode* node){
        if(node==nullptr) return 0;
        int l = max(0, rec(node->left));
        int r = max(0, rec(node->right));

        ans = max(ans, node->val+l+r);
        return node->val + max(l, r);
    }

public:
    int maxPathSum(TreeNode* root) {
        ans = INT_MIN;
        rec(root);
        return ans;
    }
};
