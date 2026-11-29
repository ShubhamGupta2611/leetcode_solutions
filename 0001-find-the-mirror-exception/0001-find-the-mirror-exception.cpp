class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        map<int,int>m;
            for(int j=0;j<nums.size();j++){
                int t=0;
                int x=nums.at(j);
                while(x>0){
                    t=t*10+x%10;
                    x=x/10;
                }
                m[nums.at(j)]=t;
            }
        if(m.size()==0){
            return -1;
        }
        for(auto it:m){
            if(m.find(it.second)==m.end()){
            return it.first;    
            
            }
        }
        return -1;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna