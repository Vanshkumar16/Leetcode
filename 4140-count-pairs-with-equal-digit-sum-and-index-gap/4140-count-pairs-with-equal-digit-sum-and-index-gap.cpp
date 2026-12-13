class Solution {
public:
    long long countPairs(vector<int>& nums, int d) {
        int n=nums.size();
        long long ans=0;
        vector<long long>digitsum(n);
        for(int i=0;i<n;i++){
            int l=nums[i];
            int sum=0;
            while(l>0){
                sum=sum+l%10;
                l/=10;
            }
            digitsum[i]=sum;
        }
        long long count=0;
        unordered_map<long long,long long>mp;
        for(int j=0;j<n;j++){
            if(j-d>=0)mp[digitsum[j-d]]++;
            count+=mp[digitsum[j]];
        }
        return count;

    }
};