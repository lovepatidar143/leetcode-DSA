class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size() , m = t.size()  ; 
        if(n > m) return false ; 
        if(n ==1) return true ; 
        int i = 0 , j = 0 ; 
        vector<int> forword(n , m) , backword(n , -1) ; 
        while(i < n && j < m){
            if(s[i] == t[j]){
                forword[i] = j ; 
                i++ ; 
                j++ ; 
            } 
            else {
                j++;
            }
        }
        if(i == n) return true ; 
        i = n-1 , j= m-1 ; 
        while(i >= 0 && j >=0 ){
            if(s[i] == t[j]){
                backword[i] = j ; 
                i--;
                j--;
            }
            else j--;
        }

        for(int i = 0 ; i < n ; i++){
            if(i == 0){
                if(backword[i+1] >=1) return true ; 
            }
            else if(i == n -1){
                if(forword[i-1] <= m-2) return true ; 
            }
            else {
                if(backword[i+1] - forword[i-1] > 1) return true ; 
            }
        }
        return false ; 
    }
};