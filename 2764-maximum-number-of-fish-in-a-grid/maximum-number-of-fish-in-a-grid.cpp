class Solution {
public:
    int findMaxFish(vector<vector<int>>& grid) {
      int n=grid.size();
      int m=grid[0].size();
      int ans=0;
      queue<pair<pair<int,int>,int>>q;
      vector<vector<bool>>vis(n,vector<bool>(m,false));
      for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            int cnt=0;
            if(grid[i][j] > 0 && !vis[i][j]){
                q.push({{i,j},grid[i][j]});
                 vis[i][j]=true;

                while(!q.empty()){
        int i=q.front().first.first;
        int j=q.front().first.second;
        int val=q.front().second;
        cnt+=val;
        q.pop();
        ans=max(cnt,ans);
        if(i-1>=0 && !vis[i-1][j] && grid[i-1][j] > 0){
            vis[i-1][j]=true;
            q.push({{i-1,j},grid[i-1][j]});
        }
        if(j-1>=0 && !vis[i][j-1] && grid[i][j-1] > 0){
            vis[i][j-1]=true;
            q.push({{i,j-1},grid[i][j-1]});
        }if(i+1< n && !vis[i+1][j] && grid[i+1][j] > 0){
            vis[i+1][j]=true;
            q.push({{i+1,j},grid[i+1][j]});
        }if(j+1<m && !vis[i][j+1] && grid[i][j+1] > 0){
            vis[i][j+1]=true;
            q.push({{i,j+1},grid[i][j+1]});
        }
      }
            }
        }
      }

      
      return ans;
    }
};