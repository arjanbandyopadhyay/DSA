class Solution {
public:
    void dfs(vector<vector<int>>& board,vector<vector<bool>>&vis,int i,int j,int &cnt){
        int n=board.size();
        int m=board[0].size();
        if(i>=n || i<0 || j>=m || j<0 || vis[i][j] || board[i][j]==0){
            return;
        }
        vis[i][j]=true;
        cnt++;
        dfs(board,vis,i-1,j,cnt);
        dfs(board,vis,i,j+1,cnt);
        dfs(board,vis,i+1,j,cnt);
        dfs(board,vis,i,j-1,cnt);
    }

    int maxAreaOfIsland(vector<vector<int>>& board) {
         int n=board.size();
        int m=board[0].size();
        int ans=0;
        vector<vector<bool>>vis(n,vector<bool>(m,false));
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(board[i][j]==1 && !vis[i][j]){
                    int cnt=0;
                    dfs(board,vis,i,j,cnt);
                    ans=max(ans,cnt);
                }
            }
        }
        return ans;
    }
};