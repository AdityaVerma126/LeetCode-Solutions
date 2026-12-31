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
   int depth(TreeNode* root , int d,int &minD){
    if(root == NULL) return 0;
    if(root ->left == NULL && root->right==NULL){
        minD = min(minD,d);
        return minD;
    }
      d++;
    
        
       int rh= depth(root->right,d,minD);
        int lh =depth(root->left,d,minD);
        int x = max(lh,rh);
        return min(minD,x);

   }
    int minDepth(TreeNode* root) {
     if(root == NULL) return 0;
     int minD = INT_MAX;
     int d =1;
      return depth(root,d,minD);

    }
};