class Solution {
public:
    double solve(vector<int>&nums,int l,int r){
        if(l==r)return 1.0;
        int mid=l+(r-l)/2;
        double ans=solve(nums,l,mid)+solve(nums,mid+1,r);
        int m=r-mid;
        vector<int>mx(m),mn(m);
        mx[0]=mn[0]=nums[mid+1];
        for(int i=1;i<m;i++){
            mx[i]=max(mx[i-1],nums[mid+1+i]);
            mn[i]=min(mn[i-1],nums[mid+1+i]);
        }
        vector<double>pmax(m+1,0);
        vector<double>pinv(m+1,0);
        vector<double>pratio(m+1,0);
        for(int i=0;i<m;i++){
            pmax[i+1]=pmax[i]+mx[i];
            pinv[i+1]=pinv[i]+1.0/mn[i];
            pratio[i+1]=pratio[i]+(double)mx[i]/mn[i];
        }
        int leftmx=nums[mid];
        int leftmn=nums[mid];
        int a=0,b=0;
        for(int i=mid;i>=l;i--){
            leftmx=max(leftmx,nums[i]);
            leftmn=min(leftmn,nums[i]);
            while(a<m && mx[a]<=leftmx){
                a++;
            }
            while(b<m && mn[b]>=leftmn){
                b++;
            }
            int low=min(a,b);
            int high=max(a,b);
            ans+=low*((double)leftmx/leftmn);
            if(a>b){
                ans+=leftmx*(pinv[a]-pinv[b]);
            }
            if(b>a){
                ans+=(pmax[b]-pmax[a])/leftmn;
            }
            ans+=pratio[m]-pratio[high];
        }
        return ans;
    }
    double extremumRatioSum(vector<int>& nums) {
        int n=nums.size();
        if(nums.empty())return 0;
        return solve(nums,0,n-1);
    }
};