class Solution {
public:
   void solve(vector<vector<int>>&grid,int i,int j,int rows,int cols,int &ans,int newans,vector<vector<int>>& dp){
    newans+=grid[i][j];
    if(i==rows-1 && j==cols-1){
          ans=min(ans,newans);
          return;
    }
     if(dp[i][j]!=-1 && dp[i][j]<=newans)
            return;

    dp[i][j]=newans;
    if(j+1<cols){
        
        solve(grid,i,j+1,rows,cols,ans,newans,dp);
    }
    if(i+1<rows){
        
        solve(grid,i+1,j,rows,cols,ans,newans,dp);
    }
   }
    int minPathSum(vector<vector<int>>& grid) {
        int i=0;
        int j=0;
        int rows=grid.size();
        int cols=grid[0].size();
        int ans=INT_MAX;
        int newans=0;
        vector<vector<int>> dp(rows,vector<int>(cols,-1));
        solve(grid,i,j,rows,cols,ans,newans,dp);
        return ans;
    }
};