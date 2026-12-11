class Solution {
public:
    bool ispossible(vector<int>& position, int m,int mid){
        int lp=position[0];
        int st=1;
        for(int i=1;i<position.size();i++){
            if(position[i]-lp>=mid){
                st++;
                lp=position[i];
            }
        }
        if(st<m){
            return false;
        }
        else{
            return true;
        }
    }
    int maxDistance(vector<int>& position, int m) {
        sort(position.begin(),position.end());
        int min=1;
        int max=position[position.size()-1]-position[0];
        
        int st=min;
        int end=max;
        int ans=-1;
        while (st<=end){
            int mid=st+(end-st)/2;
            if(ispossible(position,m,mid)){
                st=mid+1;
                ans=mid;
            }
            else{
                end=mid-1;
            }
        }
        return ans;
    }

};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna