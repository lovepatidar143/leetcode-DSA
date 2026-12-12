class Solution {
public:
    unordered_map<char, unordered_set<char>> mp;

    bool match(string &s, string &sub, int start, int i) {

        if(i == sub.size()) return true;

        if(s[start+i] == sub[i] ||
           mp[sub[i]].count(s[start+i])) {

            return match(s, sub, start, i+1);
        }

        return false;
    }

    bool matchReplacement(string s, string sub,
                          vector<vector<char>>& mappings) {

        int n = s.size(), m = sub.size();

        if(m > n) return false;

        for(auto &v : mappings)
            mp[v[0]].insert(v[1]);

        for(int start = 0; start + m <= n; start++) {
            if(match(s, sub, start, 0))
                return true;
        }

        return false;
    }
};