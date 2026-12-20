class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        unordered_map<char,int> mp;
        for(int i=0;i<limits.size();i++){
            mp[chars[i]]=limits[i];
        }
        int sum=0;
        for(int i=0;i<word.size();i++){
            if(mp[word[i]]>0){
                mp[word[i]]--;
                sum++;
            }
        }
        return sum;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna