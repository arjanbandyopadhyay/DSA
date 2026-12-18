class Solution {
public:
    void dfs(vector<vector<int>>& grid,vector<vector<bool>>&vis,int i,int j,int &cnt){
        int n=grid.size();
        int m=grid[0].size();
        if(i<0 || i>=n || j<0 || j>=m || vis[i][j] || grid[i][j] <=0){
            return;
        }
        cnt+=grid[i][j];
        vis[i][j]=true;
        dfs(grid,vis,i-1,j,cnt);
        dfs(grid,vis,i,j+1,cnt);
        dfs(grid,vis,i+1,j,cnt);
        dfs(grid,vis,i,j-1,cnt);
    }


    int findMaxFish(vector<vector<int>>& grid) {
      int n=grid.size();
      int m=grid[0].size();
      vector<vector<bool>>vis(n,vector<bool>(m,false));
      int ans=0;
      for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(grid[i][j] > 0 && !vis[i][j]){
                int maxi=0;
                dfs(grid,vis,i,j,maxi);
                ans=max(maxi,ans);
            }
        }
      }
      return ans;  
    }
};