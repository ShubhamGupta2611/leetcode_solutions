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
    int search(vector<int>& inorder,int x,int left,int right){
        for(int i=left;i<=right;i++){
            if(inorder[i]==x){
                return i;
            }
        }
        return -1;
    }
    TreeNode* bt(vector<int>& preorder, vector<int>& inorder,int& pindex,int left,int right){
        if(left>right){
            return NULL;
        }
        TreeNode* root=new TreeNode(preorder[pindex++]);
        
        int iindex=search(inorder,root->val,left,right);
        root->left=bt(preorder,inorder,pindex,left,iindex-1);
        root->right=bt(preorder,inorder,pindex,iindex+1,right);
        return root;
    }
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        int pindex=0;
        TreeNode* root=bt(preorder,inorder,pindex,0,inorder.size()-1);
        return root;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna