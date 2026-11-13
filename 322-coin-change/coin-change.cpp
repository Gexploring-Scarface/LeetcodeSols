class Solution {
public:
    int helper(vector<int>& coins, int amount,int i,vector<vector<int>>&dp){
        if(i==0){
            if(amount%coins[0]==0){
                return dp[i][amount]=amount/coins[0];
            }
            else return dp[i][amount]=INT_MAX;



        }
        if(dp[i][amount]!=-1) return dp[i][amount];
        int take=INT_MAX;
        if(amount>=coins[i]){
        take=helper(coins,amount-coins[i],i,dp);
        if(take!=INT_MAX) take++;
        }
        int nottake=helper(coins,amount,i-1,dp);
        return dp[i][amount]=min(take,nottake);

    }
    int coinChange(vector<int>& coins, int amount) {
        vector<vector<int>>dp(coins.size(),vector<int>(amount+1,-1));
        int ans=helper(coins,amount,coins.size()-1,dp);
        if(ans==INT_MAX) return -1;
        else return ans;
    }
};