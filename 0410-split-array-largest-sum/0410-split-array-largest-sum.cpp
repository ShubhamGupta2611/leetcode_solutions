class Solution {
public:
    int valid(vector<int>& arr,int m,int n,int mid){
        int stu=1,ans=0;
        for(int i=0;i<n;i++){
            if(arr[i]>mid){
                return -1;
            }
            if(ans+arr[i]>mid){
                stu++;
                ans=arr[i];
            }
            else{
                ans+=arr[i];
            }
        }
        if(stu>m){
            return -1;
        }
        return 1;
    }
    int splitArray(vector<int>& nums, int k) {
        int max=0;
        for(int i=0;i<nums.size();i++){
            max+=nums[i];
        }
        int st=0,end=max,mid,ans=-1;
        while(st<=end){
            mid=st+(end-st)/2;
        if(valid(nums,k,nums.size(),mid)==-1){
            st=mid+1;
        }
        else{
            end=mid-1;
            ans=mid;
        }
        }
    return ans;    
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna