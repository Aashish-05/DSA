class Solution {
public:
    typedef long long ll;
    ll ab,bc,ca,abc;
    ll countUgly(ll n,int a,int b,int c){
        ll count = (n/a+n/b+n/c)-((n/ab)+(n/bc)+(n/ca))+(n/abc);
        return count;
    }
    int nthUglyNumber(int n, int a, int b, int c) {
        ab = lcm(1LL*a,b);
        bc = lcm(1LL*b,c);
        ca = lcm(1LL*c,a);
        abc = lcm(ab,c);
        long long l = 1;
        long long r = 2e9;
        long long result = 2e9;
        while(l<=r){
            ll mid = l+(r-l)/2;
            if(countUgly(mid,a,b,c)>=n){
                result=mid;
                r=mid-1;
            }
            else{
                l=mid+1;
            }
        }
        return result;
    }
};