class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int n=nums.size();
        int ans=INT_MIN;
        int curr=0;
        for(int i=0;i<n;i++){
            curr=max(nums[i],nums[i]+curr);
            ans=max(ans,curr);
            
        }
        return ans;
    }
};