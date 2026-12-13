class Solution {
public:
    void rec(vector<int>& nums,vector<vector<int>> & ans,vector<int> &p,int i){
        if(i==nums.size()){
            ans.push_back(p);
            return;
        }
        p.push_back(nums[i]);
        rec(nums,ans,p,i+1);
        p.pop_back();
        while(i+1<nums.size() && nums[i]==nums[i+1]){
            i++;
        }
        rec(nums,ans,p,i+1);
    }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        vector<vector<int>> ans;
        vector<int> p;
        rec(nums,ans,p,0);
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna