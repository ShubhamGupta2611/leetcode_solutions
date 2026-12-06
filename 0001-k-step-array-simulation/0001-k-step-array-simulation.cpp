class Solution {
public:
    vector<int> simulateArray(vector<int>& nums, int k) {
        vector<int> temps=nums;
        for(int i=0;i<k;i++){
        int n=0;
        for(int i=0;i<nums.size();i++){
            if(i>0 && nums[i]>nums[i-1]){
                n+=1;
            }
            if(i<nums.size()-1 && nums[i]<=nums[i+1]){
                n-=1;
            }
            temps[i]=nums[i]+n;
            n=0;
            
        }
        nums=temps;}
        return temps;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna