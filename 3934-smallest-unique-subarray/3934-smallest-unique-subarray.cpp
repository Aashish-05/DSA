class Solution {
public:
    int MOD = 1e9 + 7;
    long long findpower(long long base,long long power){
        if(power==0) return 1;
        long long ans = 1;
        while(power>0){
            if(power%2==1){
                ans = (ans*base)%MOD;
                power=power-1;
            }
            else{
                base=(base*base)%MOD;
                power=power/2;
            }
        }
        return ans;
    }
    bool check(vector<int>& nums, int mid, long long base) { 
        int i = 0, j = 0;
        long long hash = 0;
        unordered_map<long long,int>mp;
        int n = nums.size();
        long long p = findpower(base,mid-1);
        while(j<n){
            hash = ((hash*base)+nums[j])%MOD;
            if(j-i+1<mid){
                j++;
            }
            else{
                mp[hash]++;
                hash = (hash-(p*nums[i])%MOD+MOD)%MOD;
                i++;
                j++;
            }
        }
        for(auto it : mp){
            if(it.second==1) return true;
        }
        return false;
    
    }
    int smallestUniqueSubarray(vector<int>& nums) {
        int n = nums.size();
        long long base = *max_element(nums.begin(), nums.end());
        int i = 1;
        int j = n;
        int result = n;
        while (i <= j) {
            int mid = (i) + (-i + j) / 2;
            if (check(nums, mid, base)) {
                j = mid - 1;
                result = mid;
            } else {
                i = mid + 1;
            }
        }
        return result;
    }
};