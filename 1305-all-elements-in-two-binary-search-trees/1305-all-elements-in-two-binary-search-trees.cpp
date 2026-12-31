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
    void inorder(vector<int>& a,TreeNode* root){
        if(root==nullptr){
            return;
        }
        inorder(a,root->left);
        a.push_back(root->val);
        inorder(a,root->right);
    }
    vector<int> getAllElements(TreeNode* root1, TreeNode* root2) {
        vector<int> a1;vector <int> a2;
        inorder(a1,root1);
        inorder(a2,root2);
        vector<int> ans;
        int i=0;int j=0;
        while(i<a1.size() && j<a2.size()){
            if(a1[i]<a2[j]){
                ans.push_back(a1[i++]);
            }
            else{
                ans.push_back(a2[j++]);
            }
        }
        while(i<a1.size()){
            ans.push_back(a1[i++]);
        }
        while(j<a2.size()){
            ans.push_back(a2[j++]);
        }
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna