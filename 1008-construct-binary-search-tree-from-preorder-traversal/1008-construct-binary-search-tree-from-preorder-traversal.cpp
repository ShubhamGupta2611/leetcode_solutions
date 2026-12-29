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
    
    TreeNode* bst(vector<int>& preorder,int & i,int max){        
        if(i>=preorder.size() || preorder[i]>=max){
            return nullptr;
        }
        TreeNode* root=new TreeNode(preorder[i++]);
        root->left=bst(preorder,i,root->val);
        root->right=bst(preorder,i,max);
        return root;    
    }
    TreeNode* bstFromPreorder(vector<int>& preorder) {
        int max=INT_MAX;
        int i=0;
        //TreeNode* root=new TreeNode(preorder[0]);
        return bst(preorder,i,max);
        
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna