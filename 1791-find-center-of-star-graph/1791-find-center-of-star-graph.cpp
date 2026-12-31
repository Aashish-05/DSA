class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_map<int,int>mp;
        for(int i=0;i<edges.size();i++){
            int a = edges[i][0];
            int b  = edges[i][1];
            mp[a]++;
            mp[b]++;
        }
        int ans=0;
        int mx=0;
        for(auto it : mp){
            if(it.second>mx){
                mx=it.second;
                ans = it.first;
            }
        }
        return ans;
    }
};