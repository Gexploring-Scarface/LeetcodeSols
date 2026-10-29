class Solution {
public:
    int helper(string &s1,string &s2,int idx1,int idx2,vector<vector<int>>&dp){
       // if(dp[idx1][idx2]!=-1) return dp[idx1][idx2];
        if(idx1<0 || idx2<0) return 0;
        if(dp[idx1][idx2]!=-1) return dp[idx1][idx2];
        if(s1[idx1]==s2[idx2]){
            return dp[idx1][idx2]=1+helper(s1,s2,idx1-1,idx2-1,dp);

        }
        else{
            int m=helper(s1,s2,idx1-1,idx2,dp);
            int n=helper(s1,s2,idx1,idx2-1,dp);
            return dp[idx1][idx2]=max(m,n);
        }
    }



    int longestCommonSubsequence(string &text1, string &text2) {
        vector<vector<int>>dp(text1.size(),vector<int>(text2.size(),-1));
        return helper(text1,text2,text1.size()-1,text2.size()-1,dp);
    }
    int longestPalindromeSubseq(string s) {
        string t=s;
        reverse(t.begin(),t.end());
        return longestCommonSubsequence(s,t);
        
    }
};


