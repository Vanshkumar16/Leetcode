class Solution {
public:
    int maxLevel(int x, int fastRate, int slowRate, int t) {
        if(x<70){
            int level=min(70-x,t/fastRate);
            x+=level;
            t-=level*fastRate;
        }if(x>=70){
            int level=min(100-x,t/slowRate);
            x+=level;
        }
        return x;
    }
};