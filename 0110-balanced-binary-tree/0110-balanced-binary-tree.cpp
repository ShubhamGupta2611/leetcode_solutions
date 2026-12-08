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
    int maxp(TreeNode* root){
        if(root==NULL)
            return 0;
        int lh=maxp(root->left);
        int rh=maxp(root->right);
        if(lh==-1 or rh==-1)
            return -1;
        else if (abs(lh-rh)>1)
            return -1;
        else{
            return 1+max(lh,rh);
        }
    }
    bool isBalanced(TreeNode* root) {
        if(maxp(root)==-1)
            return false;
        else
            return true;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna