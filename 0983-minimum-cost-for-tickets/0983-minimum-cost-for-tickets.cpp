class Solution {
public:
    int solve(vector<int>& days, vector<int>& costs,int i,vector<int>&dp){
      if(i>=days.size())
        return 0;
        if(dp[i]!=-1)
         return dp[i];
        int op1=costs[0]+solve(days,costs,i+1,dp);
        int index;
        
        for(index=i;index<days.size() && days[index]<days[i]+7;index++);
           int op2=costs[1]+solve(days,costs,index,dp);
          for(index=i;index<days.size() && days[index]<days[i]+30;index++);
             int op3=costs[2]+solve(days,costs,index,dp);
            int ans=min(op1,min(op2,op3));
            return dp[i]=ans;
    }
    int mincostTickets(vector<int>& days, vector<int>& costs) {
        int i=0;
        vector<int>dp(days.size()+1,-1);
        return solve(days,costs,i,dp);
    }
};