class Solution {
public:
    void dfs(vector<vector<int>>& grid1,vector<vector<int>>& grid2,vector<vector<bool>>&vis,int i,int j,
    bool &check){
        int n=grid2.size();
        int m=grid2[0].size();
        if(i<0 || i>=n || j<0 || j>=m || grid2[i][j]!=1 || vis[i][j]){
            return;
        }
        if(grid1[i][j]!=1 && grid2[i][j]==1){
            check=true;
            return;
            }
         vis[i][j]=true;
        dfs(grid1,grid2,vis,i-1,j,check);
        dfs(grid1,grid2,vis,i,j+1,check);
        dfs(grid1,grid2,vis,i+1,j,check);
        dfs(grid1,grid2,vis,i,j-1,check);
    }
    int countSubIslands(vector<vector<int>>& grid1, vector<vector<int>>& grid2) {
       int n=grid2.size();
       int m=grid2[0].size();
       int islands=0;
       vector<vector<bool>>vis(n,vector<bool>(m,false));
       for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(grid1[i][j]==1 && grid2[i][j]==1 && !vis[i][j]){
              bool check=false;
              dfs(grid1,grid2,vis,i,j,check);
              if(!check){
                islands++;
              }  
            }
        }
       }
       return islands; 
    }
};