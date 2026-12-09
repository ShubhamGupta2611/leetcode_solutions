class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int k=nums.size()/2;
        int f=0,ans;
        for(int i=0;i<nums.size();i++){
            if(f==0)
                ans=nums[i];
            if(ans!=nums[i])
                f--;
            else
                f++;
        }
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna