class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size() ; 
        for(int i = 0 ; i < n ; i++) if(nums[i] <0 ) nums[i] = -nums[i] ; 
        sort(nums.begin() , nums.end()) ; 
        long long ans = 1LL* 1e5 * nums[n-1] * nums[n-2] ; 
        return ans ; 
    }
};