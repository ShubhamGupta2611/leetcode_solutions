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
    
    bool BST(TreeNode* root,long min,long max){
        if(root==nullptr){
            return true ;
        }
        if(root->val>min && root->val<max){
            bool l=BST(root->left,min,root->val);
            bool r=BST(root->right,root->val,max);
            return (l && r)?true:false;
        } 
        else
            return false;
    }
    bool isValidBST(TreeNode* root) {
        long  min=LONG_MIN;
        long max=LONG_MAX;
        return BST(root,min,max) ;

    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna