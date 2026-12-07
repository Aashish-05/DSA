class Solution {
public:
/*----------------------------------------------------Memorization--------------------------------------------------*/
    // int solve(int idx,int buy,vector<int>&prices,vector<vector<int>>&dp){
    //     int profit=0;
    //     if(idx==prices.size()) return 0;
    //     if(dp[idx][buy] !=-1) return dp[idx][buy];
    //     if(buy){
    //         profit = max((-prices[idx]+solve(idx+1,0,prices,dp)),solve(idx+1,1,prices,dp)); // max(buy,not_buy)
    //     }
    //     else{
    //         profit = max((prices[idx]+solve(idx+1,1,prices,dp)),solve(idx+1,0,prices,dp)); // max(sell,not_sell)
    //     }
    //     return dp[idx][buy]=profit;
    // }
    // int maxProfit(vector<int>& prices) {
    //     int n = prices.size();
    //     vector<vector<int>>dp(n,vector<int>(2,-1));
    //     return solve(0,1,prices,dp);
    // }


    /*--------------------------Tabulation-----------------------------------------------------*/
    // int maxProfit(vector<int>& prices) {
    //     int n = prices.size();
    //     vector<vector<int>>dp(n+1,vector<int>(2,-1));
    //     dp[n][1]=dp[n][0]=0;
    //     for(int i=n-1;i>=0;i--){
    //         for(int j=0;j<2;j++){
    //             int profit=0;
    //             if(j==1){
    //                 profit = max((-prices[i]+dp[i+1][0]),dp[i+1][1]);
    //             }
    //             else{
    //                 profit = max((prices[i]+dp[i+1][1]),dp[i+1][0]);
    //             }
    //             dp[i][j]=profit;
    //         }
    //     }
    //     return dp[0][1];
    // }

    /*--------------------------------Space Optimization------------------------------------------------------*/
    // int maxProfit(vector<int>& prices) {
    //     int n = prices.size();
    //     vector<int>ahead(2,0),curr(2,0);
    //     ahead[1]=ahead[0]=0;
    //     for(int i=n-1;i>=0;i--){
    //         for(int j=0;j<2;j++){
    //             int profit=0;
    //             if(j==1){
    //                 profit = max((-prices[i]+ahead[0]),ahead[1]);
    //             }
    //             else{
    //                 profit = max((prices[i]+ahead[1]),ahead[0]);
    //             }
    //             curr[j]=profit;
    //         }
    //         ahead=curr;
    //     }
    //     return ahead[1];
    // }
    
    /*-----------------------------------------------Variable optimization----------------------------------------*/
    int maxProfit(vector<int>& prices) {
        int n=prices.size();
        int aheadBuy,aheadNotbuy,curBuy,curNotbuy;
        aheadBuy=aheadNotbuy=0;
        for(int i=n-1;i>=0;i--){
            curBuy = max((-prices[i]+aheadNotbuy),(aheadBuy));
            curNotbuy = max((prices[i]+aheadBuy),aheadNotbuy);
            aheadBuy=curBuy;
            aheadNotbuy=curNotbuy;
        }
        return aheadBuy;
    }
};