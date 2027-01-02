class Solution {
public:
//   int solve(vector<int>& nums,int n,int curr,int prev,vector<vector<int>>&dp){
//     if(curr>=n) return 0;
//     if(dp[curr][prev+1]!=-1) return dp[curr][prev+1];
//     int incl=0;
//     if(prev==-1 || nums[curr]>nums[prev]){
//         incl=1+solve(nums,n,curr+1,curr,dp);
//     }
//     int excl=solve(nums,n,curr+1,prev,dp);
//     return dp[curr][prev+1]=max(incl,excl);
//   }
    int lengthOfLIS(vector<int>& nums) {
     int n=nums.size();
      vector<vector<int>>dp(n+1,vector<int>(n+1,0));
      for(int curr=n-1;curr>=0;curr--){
        for(int prev=curr-1;prev>=-1;prev--){
            int incl=0;
            if(prev==-1 || nums[curr]>nums[prev]){
                incl=1+dp[curr+1][curr+1];
            }
            int excl=dp[curr+1][prev+1];
            dp[curr][prev+1]=max(incl,excl);
        }
      }
      return dp[0][0];
    }
};