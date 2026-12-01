class Solution {
public:
    const int INF = 2147483647;
    int DIRS[4][2] ={{-1,0},{1,0},{0,-1},{0,1}};
    // vector<vector<bool>> visited;
    int m,n;
    
    void islandsAndTreasure(vector<vector<int>>& grid) {
        m = grid.size();
        n = grid[0].size();
        queue<pair<int,int>> q;
        for(int i = 0 ; i < m ; i++){
            for(int j = 0 ; j < n ; j++){
                if(grid[i][j]==0){
                    q.push({i,j});
                    // visited[i][j] = true;
                    
                }
            }
        }
        int dist = 1;
        while(!q.empty()){
            int sz = q.size();
            while(sz--){
                auto cur = q.front();
                q.pop();
                int row = cur.first;
                int col = cur.second;
                for(int i = 0 ; i < 4 ; i++){
                    int new_r = row + DIRS[i][0];
                    int new_c = col + DIRS[i][1];
                    if(new_r < 0 || new_r >= m || new_c < 0 || new_c >= n) continue;
                    if(grid[new_r][new_c]!=INF) continue;
                    grid[new_r][new_c] = dist;
                    q.push({new_r,new_c});
                }
            }
            dist++;
        }
        
    }
};

/*



*/