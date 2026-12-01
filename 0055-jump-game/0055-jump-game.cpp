class Solution {
public:
   int solve(vector<int>&nums,int n,int i,vector<int>&dp){
    if(i>=n-1)
      return 1;
    //   if(nums[i]>=n)
    //     return 0;
        if(nums[i]==0)
          return 0;
        int ans=0;
        if(dp[i]!=-1)
          return dp[i];
        for(int j=1;j<=nums[i];j++){
             int recans=solve(nums,n,i+j,dp);
             ans=ans||recans;
             if(ans==1)
               break;
        }
        return dp[i]= ans;
   }
    bool canJump(vector<int>& nums) {
        int n=nums.size();
        vector<int>dp(n,-1);
        
        int sol= solve(nums,n,0,dp);
        if(sol==0)
          return false;
          return true;
    }
};