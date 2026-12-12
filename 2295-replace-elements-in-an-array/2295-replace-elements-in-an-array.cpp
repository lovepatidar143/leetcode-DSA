class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map <int , int > hash ; 
        int n = nums.size() ; 
        for(int i = 0 ; i< n ; i++){
            hash[nums[i]] = i ; 
        }

        int m = operations.size() ; 
        for(int i = 0 ; i< m ; i++){
            int u = operations[i][0] , v = operations[i][1] ; 
            int ind = hash[u] ; 
            nums[ind] = v ; 
            hash.erase(u) ; 
            hash[v] = ind ; 
        }
        return nums; 
    }
};