class Solution {
public:
int maxi=0;
// int solve(vector<vector<char>>& matrix,int i,int j,int rows,int cols,vector<vector<int>>&dp){
//     if(i>=rows || j>=cols)
//       return 0;
//       if(dp[i][j]!=-1)
//         return dp[i][j];
//       int left=solve(matrix,i,j+1,rows,cols,dp);
//       int diag=solve(matrix,i+1,j+1,rows,cols,dp);
//       int down=solve(matrix,i+1,j,rows,cols,dp);
//       if(matrix[i][j]=='1'){
//         int ans=1+min(left,min(diag,down));
//         maxi=max(maxi,ans);
//         return dp[i][j]=ans;
//       }
//       else
//        return dp[i][j]=0;
    
// }
    int maximalSquare(vector<vector<char>>& matrix) {
        
        int rows=matrix.size();
        int cols=matrix[0].size();
        vector<vector<int>>dp(rows+1,vector<int>(cols+1,0));
        dp[rows][cols]=0;
        for(int i=rows-1;i>=0;i--){
            for(int j=cols-1;j>=0;j--){
           int right=dp[i][j+1];
           int diag=dp[i+1][j+1];
           int down=dp[i+1][j];
           if(matrix[i][j]=='1'){
            dp[i][j]=1 + min(right,min(diag,down));
            maxi=max(maxi,dp[i][j]);

           }
           else
            dp[i][j]= 0;
            }
        }
        return maxi*maxi;
    }
};