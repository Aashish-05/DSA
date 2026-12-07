class Solution {
public:
    int minimumBuckets(string ham) {
        int n = ham.size();
        int ans = 0;
        if(n>=2 && ham[n-1]=='H' && ham[n-2]=='H') return -1;
        for(int i=0;i<ham.size();i++){
            if(ham[i]=='H'){
                if(i<n-1 && ham[i+1]=='.'){
                    if((i>0 && ham[i-1] !='c') || (i==0)){
                        ham[i+1]='c';
                        ans++;
                    }
                    
                }
                else if(i>0 && ham[i-1]=='.'){
                    ham[i-1]='c';
                    ans++;
                }
                
            }
            if(i>0 && i<n-1 && ham[i]=='H' && ham[i-1]=='H' && ham[i+1]=='H') return -1;
            if(i==0 && ham[i]=='H'){
                if(i<n-1 && ham[i+1]=='H' || (n==1)){
                    return -1;
                }
            }
        }
        return ans;
    }
};