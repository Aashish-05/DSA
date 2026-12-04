class Solution {
public:
int dp[1001][1001];
   bool check(int i,int j,string &s){
            if(i>=j){
                return 1;
            }
            if(dp[i][j] !=-1) return dp[i][j];
            if(s[i]==s[j]) return dp[i][j]= check(i+1,j-1,s);
            return dp[i][j]=0;
        }
    string longestPalindrome(string s) {
        // string s1 = s;
        // reverse(s.begin(), s.end());
        // string s2 = s;
        // int n = s1.size();
        // int m = s2.size();
        // vector<vector<int>> dp(n + 1, vector<int>(m + 1, 0));
        // int ans = 0;
        
        // // Building dp table for LPS it stores the maximum length substring
        // for (int i = 1; i <= n; i++) {
        //     for (int j = 1; j <= m; j++) {
        //         if (s1[i - 1] == s2[j - 1]) {
        //             dp[i][j] = 1 + dp[i - 1][j - 1];
        //         } else
        //             dp[i][j] = 0;
        //     }
        // }


        // // printing LPS
        // int i = n,j=m;
        // int start=0;
        // int end = 0;
        // while(i>0 && j>0){
        //     if(s1[i-1]==s2[j-1]){

        //     }
        //     else{
                
        //     }
        // }
     
        int n = s.size();
        int maxlen = INT_MIN;
        int sp = -1;
        memset(dp,-1,sizeof(dp));
        for(int i=0;i<n;i++){
            for(int j=i;j<n;j++){
                if(check(i,j,s)){
                    if(maxlen<j-i+1){
                        maxlen=j-i+1;
                        sp=i;
                    }
                }
            }
        }
        return s.substr(sp,maxlen);
    }
};