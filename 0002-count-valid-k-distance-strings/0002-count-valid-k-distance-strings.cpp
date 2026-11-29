class Solution {
public:
    long long m=1e9+7;
    long long power(int a,int b){
        long long ans=1;
        for(int i=0;i<b;i++){
            ans=(ans*a)%m;
        }
        return ans;
    }
    int countValidStrings(int n, int k) {
        long long x=power(26,k);
        long long y=power(25,n-k);
        return (x*y)%m;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna