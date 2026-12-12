class Solution {
public:
    void DFS(unordered_map <int , deque<int>> & adj , int node , vector<int> &path){
        // auto &it = adj[node] ; 
        // int n = it.size() ; 
        // for(int i = n-1 ; i >= 0 ; i--){
        //     it.pop_back();  
        //     DFS(adj , it[i] , path) ; 
        // }
        while(!adj[node].empty()){
            int newNode = adj[node].front() ; 
            adj[node].pop_front() ;
            DFS(adj , newNode , path) ; 
        }
        path.push_back(node) ;
    }
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        unordered_map <int , deque<int>>  adj ; 
        unordered_map <int , int > indegree , outdegree ; 

        for(auto it : pairs){
            adj[it[0]].push_back(it[1]) ; 
            outdegree[it[0]]++;
            indegree[it[1]]++;
            // adj[it[1]].push_back(it[0])  ;
        }
        int start = pairs[0][0] ; 
        for(auto it : adj){
            int node = it.first ; 
            if(outdegree[node] - indegree[node] == 1){
                start = node ; 
                break ; 
            }
        }

        vector<vector<int>> ans ; 
        vector<int> path; 
        DFS(adj , start , path ) ; 
        reverse(path.begin() , path.end()) ; 
        // int prev = start ; 
        for(int i = 1 ; i < path.size() ; i++) {
            ans.push_back({path[i-1] ,path[i]}) ; 
        }
        return ans ; 
    }
};