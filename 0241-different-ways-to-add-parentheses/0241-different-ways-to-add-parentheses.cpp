class Solution {
public:
    vector<int> diffWaysToCompute(string expression) {
        vector<int>result;
        int n=expression.size();
        if(expression.empty())return result;
        if(n==1){
            result.push_back(stoi(expression));
            return result;
        }
        if(n==2&& isdigit(expression[0])){
            result.push_back(stoi(expression));
            return result;
        }
        for(int i=0;i<n;i++){
            int curr=expression[i];
            if(isdigit(curr))continue;
            vector<int>left=diffWaysToCompute(expression.substr(0,i));
            vector<int>right=diffWaysToCompute(expression.substr(i+1));
            for(int l:left){
                for(auto r:right){
                    int res=0;
                    switch(curr){
                        case '+':
                            res=l+r;
                            break;
                        case '-':
                            res=l-r;
                            break;
                        case '*':
                            res=l*r;
                            break;        
                    }
                    result.push_back(res);
                }
            }
        }
        return result;
    }
};