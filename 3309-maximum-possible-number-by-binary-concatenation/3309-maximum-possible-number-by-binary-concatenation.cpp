class Solution {
public:
    int solve(int a , int b , int c ){
        vector<int> nums = {a , b , c} ; 
        string s  = "" ; 
        for(auto it : nums){
            bool begin = false ; 
            for(int i = 31 ; i >=0 ; i--){
                if(it & (1<<i)){
                    begin =true ; 
                    s.push_back('1') ; 
                }
                else {
                    if(begin) s.push_back('0') ; 
                }
                    
                
            }
        }
        int ans = 0 ;
        int shift = 0 ;  
        for(int i = s.size()- 1; i >= 0 ; i--){
            if(s[i]=='1') ans += (1<<shift) ; 
            shift++;
        }
        return ans ; 
    }
    int maxGoodNumber(vector<int>& nums) {
        int ans = INT_MIN ; 
        int m1 = max(solve(nums[0] , nums[1] , nums[2]), solve(nums[0] , nums[2] , nums[1])) ; 
        int m2 = max(solve(nums[1] , nums[0] , nums[2]), solve(nums[1] , nums[2] , nums[0])) ; 
        int m3 = max(solve(nums[2] , nums[1] , nums[0]), solve(nums[2] , nums[0] , nums[1])) ;
        ans = max(m1 , m2) ; 
        ans = max(ans , m3) ; 
        return ans ; 
    }
};