class Solution {
public:
    int minimumBuckets(string ham) {
        int n = ham.size();
        int ans = 0;
        for (int i = 0; i < ham.size(); i++) {
            if (ham[i] == 'H') {
                // pehle se left me bucket hai
                if (i > 0 && ham[i - 1] == 'c') {
                    continue;
                }
                // right khali hai wha rkh do
                if (i < n - 1 && ham[i + 1] == '.') {
                    ham[i + 1] = 'c';
                    ans++;
                }
                //  Warna left khali ho toh wahan rakh do
                else if (i>0 && ham[i-1] =='.'){
                    ham[i-1]='c';
                    ans++;
                }
                else{
                    return -1;
                }
            }
        }
        return ans;
    }
};