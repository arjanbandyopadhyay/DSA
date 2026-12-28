class Solution {
public:
    int minPathSum(vector<vector<int>>& grid) {
       queue<pair<pair<int,int>,int>>q;
       q.push({{0,0},grid[0][0]});
       int n=grid.size();
       int m=grid[0].size();
       vector<vector<int>>ans(n,vector<int>(m,INT_MAX));
       ans[0][0]=grid[0][0];
       while(!q.empty()){
        int pathSum=q.front().second;
        int i=q.front().first.first;
        int j=q.front().first.second;
        q.pop();
        if(i+1 < n  && pathSum + grid[i+1][j] < ans[i+1][j]){
            ans[i+1][j]=pathSum+grid[i+1][j];
            q.push({{i+1,j},pathSum+grid[i+1][j]});
        }
        if(j+1 < m && pathSum + grid[i][j+1] < ans[i][j+1]){
            ans[i][j+1]=pathSum+grid[i][j+1];
            q.push({{i,j+1},pathSum+grid[i][j+1]});
        }
       }
       return ans[n-1][m-1];
    }
};