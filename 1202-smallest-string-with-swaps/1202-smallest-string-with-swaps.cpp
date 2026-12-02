class Solution {
public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();

        vector<vector<int>> adj(n);

        for (auto &it : pairs) {
            adj[it[0]].push_back(it[1]);
            adj[it[1]].push_back(it[0]);
        }

        string ans(n , '\0');
        vector<int> visited(n, 0);
        queue<int> qu;

        for (int i = 0; i < n; i++) {

            if (visited[i]) continue;

            // vector<pair<char, int>> cur;
            vector<char> ch ; 
            vector<int> ind ; 

            visited[i] = 1;
            qu.push(i);

            while (!qu.empty()) {
                int node = qu.front();
                qu.pop();

                // cur.push_back({s[node], node});
                ch.push_back(s[node]) ; 
                ind.push_back(node) ; 

                for (auto it : adj[node]) {
                    if (visited[it]) continue;

                    visited[it] = 1;
                    qu.push(it);
                }
            }

            // sort(cur.begin(), cur.end());
            sort(ch.begin() , ch.end()) ; 
            sort(ind.begin() , ind.end()) ;

            for (int j = 0 ; j< ch.size() ; j++) {
                // ans[it.second] = it.first;
                ans[ind[j]] = ch[j]  ; 
            
            }
        }

        return ans;
    }
};