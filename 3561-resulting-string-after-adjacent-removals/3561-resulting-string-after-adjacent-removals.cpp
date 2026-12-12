class Solution {
public:
    string resultingString(string s) {
        stack <char> st ; 
        for(auto it : s){
            if(st.empty()){
                st.push(it) ; 
                continue ; 
            }
            if((it == 'a' && st.top() == 'z') || (it == 'z' && st.top() == 'a')){
                st.pop() ; 
                continue ;
            }
            if(abs(st.top() - it) == 1) st.pop() ; 
            else st.push(it) ; 
        }

        string ans = "" ; 
        while(!st.empty()){
            ans.push_back(st.top()) ; 
            st.pop() ; 
        }

        reverse(ans.begin() , ans.end()) ; 
        return ans ; 


    }
};