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
    bool mirror(TreeNode*lr,TreeNode*rr){
        if(lr==NULL || rr==NULL){
            return lr==rr;
        }
        
        if(lr->val!=rr->val){
            return false;
        }
       
         return mirror(lr->left, rr->right) &&
               mirror(lr->right, rr->left);
    }

    bool isSymmetric(TreeNode* root) {
      TreeNode*lr=root->left;
      TreeNode*rr=root->right;
      return mirror(lr,rr);  
    }
};