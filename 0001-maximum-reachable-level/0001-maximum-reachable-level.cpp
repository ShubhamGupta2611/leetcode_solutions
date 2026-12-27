class Solution {
public:
    int maxLevel(int x, int fastRate, int slowRate, int t) {
        int time=0;
        while(x<100){
            if(x<70){
                time+=fastRate;
                if(time>t){
                    break;
                }
                x++;
            }
            else{
                time+=slowRate;
                if(time>t){
                    break;
                }
                x++;
            }
        }
        return x;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna