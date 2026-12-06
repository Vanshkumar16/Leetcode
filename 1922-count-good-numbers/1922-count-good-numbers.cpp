class Solution {
public:
    const int MOD=1e9+7;
    int countGoodNumbers(long long n) {
        auto power=[this](long long x,long long y)->long long{
            long long res=1;
            x%=MOD;
            while(y>0){
                if(y&1){
                    res=res*x%MOD;
                }
                x=x*x%MOD;
                y>>=1;
            }
            return res;
        };
        return power(5,(n+1)/2)*power(4,n/2)%MOD;

    }
};