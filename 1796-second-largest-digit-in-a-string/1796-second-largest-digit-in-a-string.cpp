class Solution {
public:
    int secondHighest(string s) {
        set<int>arr;
        for(auto x : s){
            if(x>='0' && x<='9'){
                arr.insert(x-'0');
            }
        }
        if(arr.size()<=1) return -1;
        auto it  = arr.rbegin();
        advance(it,1);
        return *it;
    }
};