class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int n = land.size() , m = land[0].size(); 
        vector<vector<int>> visited( n ,  vector<int> (m , 0) ) ; 

        vector<vector<int>> ans ; 

        for(int i = 0 ; i < n ; i++){
            for(int j = 0 ; j < m ; j++){
                if(visited[i][j] || land[i][j] == 0) continue ; 
                visited[i][j] = 1 ;
                int r = i , c = j ;
                while(r < n && land[r][c] == 1) r++ ;
                while(c < m && land[r-1][c] == 1) c++ ; 
                ans.push_back({i , j , r-1 , c-1});
                for(int a = i ; a <=r-1 ; a++){
                    for(int b = j ; b <= c-1 ; b++) visited[a][b] =1 ; 
                }
                
            }
        }
        return ans ; 

    }
};