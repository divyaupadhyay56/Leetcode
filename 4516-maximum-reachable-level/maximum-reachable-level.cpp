class Solution {
public:
    int maxLevel(int x, int fastRate, int slowRate, int t) {
        int requiredTime =0;
        while (x < 100){
            if (x < 70){
                requiredTime = fastRate;
            }
            else{
                requiredTime = slowRate;
            }
            if (t >= requiredTime){
                t = t - requiredTime;
                x = x + 1;
            }
            else{
                break;
            }
        }
    return x;
    }
};