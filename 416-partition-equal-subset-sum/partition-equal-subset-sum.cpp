class Solution {
public:

    bool helper(vector<int>&nums,int idx,int cs,int ls,vector<vector<int>>&dp){
        if(cs>ls) return false;
        if(dp[idx][cs]!=-1) return (bool)dp[idx][cs];
        if(idx==0){
            bool take=(cs+nums[idx] == ls-nums[idx]);
            bool nottake=(cs==ls);
            return dp[0][cs]=take || nottake;
        }
        
        bool take=helper(nums,idx-1,cs+nums[idx],ls-nums[idx],dp);

            bool nottake=helper(nums,idx-1,cs,ls,dp);
            return dp[idx][cs]=take || nottake;
    }
    bool canPartition(vector<int>& nums) {
        int sum= 0;
        for(int i=0;i<nums.size();i++){
            sum+=nums[i];
        }
        vector<vector<int>>dp(nums.size(),vector<int>(sum+1,-1));
        return helper(nums,nums.size()-1,0,sum,dp);
    }
};