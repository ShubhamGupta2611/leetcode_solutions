class Solution {
public:
    long long countPairs(vector<int>& nums, int d) {
        vector<int> len;
        long long ans=0*1LL;
        unordered_map<int,int> mp;
        int n=nums.size();
        for(int i=0;i<n;i++){
            int x=nums[i];
            int sum=0;
            while(x>0){
                sum+=x%10;
                x=x/10;
            }
            len.push_back(sum);
        }
        for(int i=d;i<n;i++){
            mp[len[i-d]]++;
            ans+=mp[len[i]];
        }
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna