class Solution {
public:
    double func(vector<int>& nums,int st,int end){
        int max=0;
        int min=101;
        for(int i=st;i<=end;i++){
            if(nums[i]>max){
                max=nums[i];
            }
            if(nums[i]<min){
                min=nums[i];
            }
        }
        return max*1.0/min;
    }
    double extremumRatioSum(vector<int>& nums) {
        double sum=0.0;
        int n=nums.size();
        for(int i=0;i<n;i++){
            for(int j=i;j<n;j++){
                sum+=func(nums,i,j);
            }
        }
        return sum;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna