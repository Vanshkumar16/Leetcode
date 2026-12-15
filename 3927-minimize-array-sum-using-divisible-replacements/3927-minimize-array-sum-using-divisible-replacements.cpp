class Solution {
public:
    long long minArraySum(vector<int>& nums) {
        int n=nums.size();
        int maxval=0;
        for(int num:nums)maxval=max(num,maxval);
        vector<bool>pre(maxval+1,false);
        for(int num:nums){
            pre[num]=true;
        }
        vector<int>ans(maxval+1,0);
        for(int i=1;i<=maxval;i++){
            if(pre[i]){
                for(int j=i;j<=maxval;j+=i){
                    if(ans[j]==0){
                        ans[j]=i;
                    }
                }
            }
        }
        long long total=0;
        for(int num:nums){
            total+=ans[num];
        }
        return total;
        
    }
};