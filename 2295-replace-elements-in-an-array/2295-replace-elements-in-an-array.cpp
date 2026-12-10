class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        // vector<int>ans;
        int n=nums.size();
        unordered_map<int, int> pos;
        for (int i = 0; i < nums.size(); i++) {
            pos[nums[i]] = i;
        }
        for(auto &op:operations){
            int x=pos[op[0]];
            nums[x]=op[1];
            pos[op[1]]=x;
        }
        return nums;
    }
};