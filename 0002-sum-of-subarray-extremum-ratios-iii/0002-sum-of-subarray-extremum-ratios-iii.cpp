class Solution {
public:
    long long extremumRatioSum(vector<int>& nums) {
        long long sum=0*1LL;
        long long s=0*1LL;
        for(int i=1;i<nums.size();i++){
            if(nums[i]==nums[i-1]){
                s++;
            }
            else{
                sum+=1LL*s*(s+1)/2;
                s=0*1LL;
            }
        }
        sum+=s*(s+1)/2;
        sum+=nums.size();
        return sum;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna