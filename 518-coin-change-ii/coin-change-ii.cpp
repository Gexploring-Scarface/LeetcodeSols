class Solution {
    public:
    int helper(int amount, vector<int>& coins,int i,vector<vector<int>>&dp){
        if(i==0){
            

            //if(amount==0) return 1;
            if(amount%coins[0]==0) return dp[i][amount]=1;
            else return dp[i][amount]=0;
        }
        if(dp[i][amount]!=-1) return dp[i][amount];
        int take=0;
        if(coins[i]<=amount){
            take=helper(amount-coins[i],coins,i,dp);
        }
        int notake=helper(amount,coins,i-1,dp);
        return dp[i][amount]=take+notake;
    }


    int change(int amount, vector<int>& coins) {
        vector<vector<int>>dp(coins.size(),vector<int>(amount+1,-1));
        int ans=helper(amount,coins,coins.size()-1,dp);
        if(ans<0) return 0;
        else return ans;
    }
};