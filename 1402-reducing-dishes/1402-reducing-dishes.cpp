class Solution {
public:
     int solve(vector<int>& satisfaction,int i,int t,vector<vector<int>>&dp){
        if(i>=satisfaction.size())
          return 0;
          if(dp[i][t]!=-1) return dp[i][t];
          int incl=satisfaction[i]*t+solve(satisfaction,i+1,t+1,dp);
          int excl=solve(satisfaction,i+1,t,dp);
          return dp[i][t]=max(incl,excl);
     }
    int maxSatisfaction(vector<int>& satisfaction) {
        sort(satisfaction.begin(),satisfaction.end());
        int n=satisfaction.size();
        vector<vector<int>>dp(n+1,vector<int>(n+1,-1));
        return solve(satisfaction,0,1,dp);
    }
};