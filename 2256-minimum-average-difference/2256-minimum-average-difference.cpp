class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long n = nums.size(); 
        vector<long long > pre(n) ;
        pre[0] = nums[0]  ; 
        for(int i = 1 ; i < n ; i++){
            pre[i] = 0LL + pre[i-1] + nums[i] ; 
        }
        long long  diff = INT_MAX , ans = -1 ; 

        long long  sum = pre[n-1] ; 
        for(long long  i = 0 ; i< n ; i++){
            int cur = abs( (pre[i]/(i+1)) - ((i== n-1) ?0LL : (sum - pre[i])/(n-i-1))) ; 
            if(cur < diff) {
                ans = i ;
                diff = cur ; 
            } 
        }
        return ans ;
    }
};