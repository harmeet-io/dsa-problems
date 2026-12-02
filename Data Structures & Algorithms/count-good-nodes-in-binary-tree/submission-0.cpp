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
    int rec(TreeNode* node, int maxTillNow){
        if(node==nullptr) return 0;
        int ans = 0;
        if(node->val >= maxTillNow) ans = 1;

        int maxi = max(maxTillNow, node->val);
        ans += rec(node->left, maxi);
        ans += rec(node->right, maxi);

        return ans;
    }
public:
    int goodNodes(TreeNode* root) {
        if(root == nullptr) return 0;
        return 1 + rec(root->left, root->val) + rec(root->right, root->val);
    }
};
