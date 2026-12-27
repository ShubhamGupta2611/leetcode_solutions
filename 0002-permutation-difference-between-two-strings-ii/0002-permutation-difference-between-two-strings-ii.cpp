class Solution {
public:
    long long findPermutationDifference(string s, string t) {
        unordered_map<int,queue<int>> mp;
        long long ans=0*1LL;
        for(int i=0;i<s.size();i++){
            mp[s[i]].push(i);
        }
        for(int j=0;j<t.size();j++){
            ans+=abs(mp[t[j]].front()-j)*1LL;
            mp[t[j]].pop();
        }
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna