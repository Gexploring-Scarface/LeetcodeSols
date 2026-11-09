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

    int helper2(vector<vector<int>>&grid,int m,int n,vector<vector<int>>&dp){
        if(m==1 && n==1) return grid[0][0];
        dp[m-1][n-1]=grid[m-1][n-1];
        for(int i=m-1;i>=0;i--){
            for(int j=n-1;j>=0;j--){
                int down=INT_MAX;
                int right=INT_MAX;
                if(i+1<m){
                    down=dp[i+1][j];
                }
                if(j+1<n){
                    right=dp[i][j+1];
                }
                if(i==m-1 && j==n-1){
                    dp[i][j]=grid[i][j];
                    continue;
                 }
                 dp[i][j]=grid[i][j]+min(right,down);
                 
                
            }

        }
        return dp[0][0];
        
    }
    



    int minPathSum(vector<vector<int>>& grid) {
        int m=grid.size();
        int n=grid[0].size();
        vector<vector<int>>dp(grid.size(),vector<int>(grid[0].size(),0));

        return helper2(grid,m,n,dp);
    }
};