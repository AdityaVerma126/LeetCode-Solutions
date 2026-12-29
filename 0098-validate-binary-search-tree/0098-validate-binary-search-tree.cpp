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
    bool isValidBST(TreeNode* root) {
        return validBst(root,LLONG_MIN,LLONG_MAX);
    }
    bool validBst(TreeNode* root, long long minval, long long maxval){
        if(root == NULL) return true;
        if(root->val >= maxval || root->val <=minval) return false;
        return validBst(root->left,minval,root->val) & validBst(root->right,root->val,maxval);
    }
};