class Solution {
public:
    int firstMatchingIndex(string s) {
        int n=s.size();
        // int mini=INT_MAX;
        for(int i=0;i<s.size();i++){
            if(s[i]==s[n-i-1]){
                // mini=min(mini,i);
                return i;
            }
        }
        return -1;
    }
};