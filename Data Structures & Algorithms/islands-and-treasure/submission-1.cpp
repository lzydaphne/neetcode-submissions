class Solution {
public:
    void islandsAndTreasure(vector<vector<int> >& grid) {
        const int INF = 2147483647;
        int m = grid.size();
        int n = grid[0].size();
        int DIRS[4][2] = {{-1,0},{1,0},{0,-1},{0,1}};
        queue<pair<int,int> > q;

        // 1. 所有 treasure（距離 0）同時入隊，讓它們一起往外擴
        for (int row = 0; row < m; row++) {
            for (int col = 0; col < n; col++) {
                if (grid[row][col] == 0) {
                    q.push({row, col});
                }
            }
        }

        // 2. BFS：queue 裡的距離永遠是 d,d,...,d,d+1,...,d+1，由小到大
        while (!q.empty()) {
            pair<int,int> cur = q.front();
            q.pop();
            int row = cur.first;
            int col = cur.second;

            for (int i = 0; i < 4; i++) {
                int new_row = row + DIRS[i][0];
                int new_col = col + DIRS[i][1];

                // 界外
                if (new_row < 0 || new_row >= m || new_col < 0 || new_col >= n) {
                    continue;
                }
                // 不是 INF 的都跳過：water(-1)、treasure(0)、已經被賦值的 land
                if (grid[new_row][new_col] != INF) {
                    continue;
                }

                // 第一次碰到 = 最短距離，直接賦值並入隊
                grid[new_row][new_col] = grid[row][col] + 1;
                q.push({new_row, new_col});
            }
        }
    }
};