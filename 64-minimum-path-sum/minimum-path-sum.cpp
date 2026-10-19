class Solution {
public:
    int helper(vector<vector<int>>&grid,int x,int y,int m,int n,vector<vector<int>>&dp){
        if(dp[x][y]!=-1) return dp[x][y];
        if(m==1 && n==1) return dp[x][y]=grid[0][0];
        if(x==m-1 && y==n-1) return dp[x][y]=grid[x][y];
        int down=INT_MAX;
        int right=INT_MAX;
        if(x<m-1){
            down=grid[x][y]+helper(grid,x+1,y,m,n,dp);

        }
        if(y<n-1){
            right=grid[x][y]+helper(grid,x,y+1,m,n,dp);

        }
        int mini=min(down,right);
        return dp[x][y]=mini;

        
    }




    int minPathSum(vector<vector<int>>& grid) {
        int m=grid.size();
        int n=grid[0].size();
        vector<vector<int>>dp(grid.size(),vector<int>(grid[0].size(),-1));

        return helper(grid,0,0,m,n,dp);
    }
};