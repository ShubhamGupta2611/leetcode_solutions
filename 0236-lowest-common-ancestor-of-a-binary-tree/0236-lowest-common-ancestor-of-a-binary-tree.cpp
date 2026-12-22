/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Solution {
public:
    TreeNode* ans=new TreeNode(-1);
    TreeNode* rec(TreeNode* root, TreeNode* p, TreeNode* q){
        
        if(root==NULL){
            return nullptr;
        }
        if(root==p||root==q){
            return root;
        }
        TreeNode* lh=rec(root->left,p,q);
        TreeNode* rh=rec(root->right,p,q);
        if(lh && rh){
            return root;
        }
        else if(lh!=nullptr){
            return lh;
        }
        else{
            return rh;
        }
    }
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        TreeNode* ans=rec(root,p,q);
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna