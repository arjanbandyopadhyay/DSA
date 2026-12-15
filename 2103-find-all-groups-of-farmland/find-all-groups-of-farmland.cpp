class Solution {
public:
    void dfs(vector<vector<int>>&land,vector<vector<int>>&ans,vector<vector<bool>>&vis,
    vector<int>&temp,int i,int j){
        int n=land.size();
        int m=land[0].size();
        if(i < 0 || i>=n || j<0 ||j>=m || vis[i][j]==true || land[i][j]==0){
            return;
        }
        vis[i][j]=true;
        temp[0]=min(temp[0],i);
        temp[1]=min(temp[1],j);
        temp[2]=max(temp[2],i);
        temp[3]=max(temp[3],j);
        dfs(land,ans,vis,temp,i-1,j);
        dfs(land,ans,vis,temp,i,j+1);
        dfs(land,ans,vis,temp,i+1,j);
        dfs(land,ans,vis,temp,i,j-1);

    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
      vector<vector<int>>ans;
       int n=land.size();
       int m=land[0].size();
       vector<vector<bool>>vis(n,vector<bool>(m,false));
       for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(land[i][j]==1 && !vis[i][j]){
                vector<int>temp={i,j,i,j};
                dfs(land,ans,vis,temp,i,j);
                ans.push_back(temp);
            }
        }
       }
       return ans; 
    }
};