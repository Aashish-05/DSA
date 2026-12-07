class Solution {
public:
    int maxProfit(vector<int>& prices) {
        vector<int>buy;
        vector<int>sell;
        int a = INT_MIN,b=INT_MAX;
        for(int i=0;i<prices.size();i++){
            b = min(b,prices[i]);
            buy.push_back(b);
        }
        for(int i=prices.size()-1;i>=0;i--){
            a = max(a,prices[i]);
            sell.push_back(a);
        }
        reverse(sell.begin(),sell.end());
        int ans = 0;
        for(int i=0;i<sell.size();i++){
            ans = max(ans,(sell[i]-buy[i]));
        }
        return ans;

    }
};