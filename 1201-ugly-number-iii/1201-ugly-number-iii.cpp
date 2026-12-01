class Solution {
public:
    int nthUglyNumber(int n, int a, int b, int c) {
        long long lab = lcm((long long )a , (long long)b) ;
        long long lac = lcm((long long )a , (long long)c) ;
        long long lbc = lcm((long long )c , (long long)b) ;
        long long labc = lcm(lac , (long long)b) ;

        auto countUgly = [&](long long x) -> long long {
            return x/a + x/b + x/c - x/lab - x/lac - x/lbc + x/labc ; 
        } ; 

        long long low = 1 , high = 2e9  ,ans; 
        while(low <= high){
            long long mid = low + (high - low)/2 ; 
            if(countUgly(mid) >= n){
                high = mid -1 ; 
                ans = mid ; 
            }
            else low = mid +1 ; 
        }
        return (int)ans ; 
    }
};