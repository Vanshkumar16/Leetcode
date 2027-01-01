class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int n=nums.size();
        int product=nums[0];
        int curmax=nums[0];
        int curmin=nums[0];
        for(int i=1;i<nums.size();i++){
            if(nums[i]<0){
                swap(curmax,curmin);
            }
            curmax=max(nums[i],curmax*nums[i]);
            curmin=min(nums[i],curmin*nums[i]);
            product=max(product,curmax);
        }
        return product;
    }
};