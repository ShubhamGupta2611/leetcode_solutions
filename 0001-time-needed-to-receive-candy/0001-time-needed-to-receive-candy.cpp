class Solution {
public:
    int candyDistribution(int numAdults, int numChildren) {
        int x=numAdults;
        int y=numChildren;
        int candy=0;
        int time=0;
        while(true){
            if(x<=4){
               candy+=4-x;
                x=0;
            }
            else{
                x-=4;
            }
            if(y+1<=8+candy){
                return time;
            }
            else{
                y-=8+candy;
            }
            candy=0;
            time+=5;
        }
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna