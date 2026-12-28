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
    int inorder(TreeNode* root, int &counter, vector<int>&ans,int &k){
        if(root == NULL)return -1;

        int left =inorder(root->left,counter,ans,k);
        if(left != -1) return left;
         counter++;
        if(counter == k){
            return root->val;
            
        }
        ans.push_back(root->val);
        int right = inorder(root->right,counter,ans,k);
        if (right!=-1) return right;
        return -1;
    }
    
    int kthSmallest(TreeNode* root, int k) {
        int counter =0;
        vector<int> ans;
        // in oredr left root right
        int small = inorder(root,counter,ans,k);

        return small;
        
    }
};