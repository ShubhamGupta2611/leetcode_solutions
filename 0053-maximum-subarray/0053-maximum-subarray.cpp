class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int curr=0;
        int maxs=INT_MIN;
        for(int i=0;i<nums.size();i++){
            curr+=nums[i];
            maxs=max(maxs,curr);
            if(curr<0)
                curr=0;
        }
        return maxs;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna