class Solution {
public: 
    void backtrack(int idx,int n,int open,string current,vector<string>&ans){
        if(idx==n){
            if(open==0){
                ans.push_back(current);
            }
            return;
            
            }
            backtrack(idx+1,n,open+1,current+"(",ans);
            if(open>0)backtrack(idx+1,n,open-1,current+")",ans);
        
    }
    vector<string> generateParenthesis(int n) {
        vector<string>ans;
        backtrack(0,2*n,0,"",ans);
        return ans;
    }
};