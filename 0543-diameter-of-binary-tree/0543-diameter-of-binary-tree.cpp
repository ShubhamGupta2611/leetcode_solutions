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
    int m=0;
    int rec(TreeNode* root){
        if(root==nullptr)
            return 0;
        int lh=rec(root->left);
        int rh=rec(root->right);
        if(lh+rh>m){
            m=lh+rh;
        }
        return 1+max(lh,rh);
    }
    int diameterOfBinaryTree(TreeNode* root) {
        int a=rec(root->left);
        int b=rec(root->right);
        if(a+b>m){
            m=a+b;
        }
        return m;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna