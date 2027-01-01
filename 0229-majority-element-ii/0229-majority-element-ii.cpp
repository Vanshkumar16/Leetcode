class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        vector<int>ans;
        int n=nums.size();
        map<int,int>mp;
        for(auto it:nums){
            mp[it]++;
            if(mp[it]==(n/3)+1){
                ans.push_back(it);
            }

        }return ans;
    }
};