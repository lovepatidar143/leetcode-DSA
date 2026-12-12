class Solution {
public:
    int minimumBuckets(string s) {
        int n = s.size() ; 
        int cnt = 0 ;
        string food(n , '.') ; 
        if(n ==1 && s[0] == 'H') return -1 ; 
        if(n==1) return 0 ; 
        for(int i = 0 ; i  < n ; i++){
            if(i ==0 ) {
                if(s[i] == '.') continue ; 
                if(s[i+1] == '.'){
                    food[i+1] = 'f' ; 

                }
                else return -1 ; 
                continue ; 
            }
            if(s[i] == 'H'){
                if(food[i-1] == 'f') continue ; 
                else if(i <n-1 && s[i+1] == 'H'){
                    if(s[i-1] == '.') food[i-1] = 'f' ; 
                    else return -1 ;
                }
                else if(i <n-1 && s[i+1] == '.'){
                    food[i+1] = 'f' ; 
                }
                else{
                    if(s[i-1] == '.') food[i-1] = 'f' ; 
                    else return -1 ; 
                }
                
            

            }
            

            
            
        }
        for(auto it : food) if(it =='f') cnt++; 
        return cnt ; 
    }
};