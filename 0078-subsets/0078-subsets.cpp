class Solution {
public:
    void rec(vector<vector<int>> &ans,vector<int> &nums,int i,int n,vector<int> &p){

        if(i==n){            
        ans.push_back(p);
        //p.clear();
        return;
        }
        p.push_back(nums[i]);
        rec(ans,nums,i+1,n,p);
        p.pop_back();
        rec(ans,nums,i+1,n,p);
    }
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int> p;
        int n=nums.size();
        rec(ans,nums,0,n,p);
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna