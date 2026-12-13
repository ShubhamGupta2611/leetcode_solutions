class Solution {
public:
    int longestGoodSubsequence(vector<int>& nums) {
        if(nums.size()%2==0){
            return nums.size()/2;
        }
        else{
            return nums.size()/2+1;
            
        }
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna