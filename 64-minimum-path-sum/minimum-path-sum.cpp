class Solution {
public:
    int minPathSum(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();

        queue<pair<pair<int,int>,int>> q;
        vector<vector<int>> dist(n, vector<int>(m, INT_MAX));

        q.push({{0,0}, grid[0][0]});
        dist[0][0] = grid[0][0];

        while(!q.empty()) {
            int pathSum = q.front().second;
            int i = q.front().first.first;
            int j = q.front().first.second;
            q.pop();

            if(pathSum > dist[i][j]) continue;

            // Move down
            if(i+1 < n) {
                int newSum = pathSum + grid[i+1][j];

                if(newSum < dist[i+1][j]) {
                    dist[i+1][j] = newSum;
                    q.push({{i+1,j}, newSum});
                }
            }

            // Move right
            if(j+1 < m) {
                int newSum = pathSum + grid[i][j+1];

                if(newSum < dist[i][j+1]) {
                    dist[i][j+1] = newSum;
                    q.push({{i,j+1}, newSum});
                }
            }
        }

        return dist[n-1][m-1];
    }
};