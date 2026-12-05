class Solution {
public:
    string decryptMessage(string s) {
        string ans="";
        int start=0;
        int hash=0;
        int end=0;
        int i=0;
        while(true){
            while(s[i]!='#'){
                i++;
            }
            hash=i++;
            int n=0;
            while(isdigit(s[i])){
                n=n*10+(int)(s[i]-'0');
                i++;
            }
            end=i;
            i=start;
            while(s[i]!='#'){
                ans+=(char)(((int)s[i]-97-(n%26)+26)%26+97);
                i++;
            }
            if(end>=s.size()){
                break;
            }
            ans+=' ';
            start=end+1;
            i=start;
            n=0;
        }
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna