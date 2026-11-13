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
        int n=coins.size();
        vector<vector<int>>dp(coins.size(),vector<int>(amount+1,-1));
        for(int i=0;i<amount+1;i++){
            if(i%coins[0]==0) dp[0][i]=i/coins[0];
            else dp[0][i]=1e9;
        }
        for(int i=1;i<coins.size();i++){
            for(int j=0;j<=amount;j++){
                int take=1e9;
        if(j>=coins[i]){
        take=dp[i][j-coins[i]];
        if(take!=1e9) take++;
        }
        int nottake=dp[i-1][j];
        dp[i][j]=min(take,nottake);
            }
        }
        int ans=dp[n-1][amount];

        // int ans=helper(coins,amount,coins.size()-1,dp);
        // if(ans==INT_MAX) return ans=-1;
        if(ans>=1e9) return -1;
return ans;
    }
};