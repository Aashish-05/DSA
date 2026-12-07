class Solution {
public:
    // bool solve(int i,int j,string &s,string &p,vector<vector<int>>&dp){
    //     if(j<0 && i<0) return 1;
    //     if(j<0 && i>=0) return 0;
    //     if(i<0 && j>=0){
    //         for(int a=0;a<=j;a++){
    //             if(p[a] !='*') return 0;
    //         }
    //         return 1;
    //     }
    //     if(dp[i][j] !=-1) return dp[i][j];
    //     if(s[i]==p[j] || p[j]=='?'){
    //         return dp[i][j]=solve(i-1,j-1,s,p,dp);
    //     }
    //     if(p[j]=='*'){
    //         return dp[i][j]=(solve(i-1,j,s,p,dp) || solve(i,j-1,s,p,dp));
    //     }
    //     return dp[i][j]=0;
    // }
    // bool isMatch(string s, string p) {
    //     int n = s.size();
    //     int m = p.size();
    //     vector<vector<int>>dp(n,vector<int>(m,-1));
    //     return solve(n-1,m-1,s,p,dp);
    // }

    bool isMatch(string s, string p) {
        int n = s.size();
        int m = p.size();
        vector<vector<int>>dp(n+1,vector<int>(m+1,0));
        dp[0][0]=1;
        for(int i=1;i<=n;i++){
            dp[i][0]=0;
        }
        for(int j=1;j<=m;j++){
            bool check = true;
            for(int a=0;a<j;a++){
                if(p[a] !='*'){
                    check=false;
                    break;
                }
            }
            dp[0][j]=check;
        }
        for(int i=1;i<=n;i++){
            for(int j=1;j<=m;j++){
                if(s[i-1]==p[j-1] || p[j-1]=='?'){
                    dp[i][j]=dp[i-1][j-1];
                }
                else if(p[j-1]=='*'){
                    dp[i][j]=(dp[i-1][j] || dp[i][j-1]);
                }
            }
        }
        return dp[n][m];
    }
};