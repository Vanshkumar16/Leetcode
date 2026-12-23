class Solution {
public:
    long long appealSum(string s) {
        int n=s.size();
        vector<int>l(26,-1);
        long long ans=0;
        int sum=0;
        for(int i=0;i<n;i++){
            int c=s[i]-'a';
            sum+=i-l[c];
            ans+=sum;
            l[c]=i;
        }
        return ans;
    }
};