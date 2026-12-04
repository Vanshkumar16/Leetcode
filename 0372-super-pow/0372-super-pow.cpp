class Solution {
public:
    const int base = 1337;
    int modPow(int a, int k) {
        a %= base;
        int res = 1;
        while (k > 0) {
            if (k & 1) res = (res * a) % base;
            a = (a * a) % base;
            k >>= 1;
        }
        return res;
    }
    int superPow(long long a, vector<int>& b) {
        int ans = 1;
        for (int digit : b) {
            ans = (modPow(ans, 10) * modPow(a, digit)) % base;
        }
        return ans;
    }
};