class Solution {
public:
int dfs(int n,int m,vector<vector<int>>&grid,vector<vector<int>>&vis){
    int row=n,col=m;
    int area=1;
    int r[]={0,1,0,-1};
    int c[]={-1,0,1,0};
    for(int i=0;i<4;i++){
      int  nr=row+r[i];
       int nc=col+c[i];
        if(nr>=0 && nc >=0 && nr<grid.size()&& nc<grid[0].size()
         && grid[nr][nc]==1 && vis[nr][nc]==0){
                        vis[nr][nc]=1;
                        area+= dfs(nr,nc,grid,vis);
        }
    }
    return area;
}
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int n=grid.size(),m=grid[0].size();
        vector<vector<int>>vis(n,vector<int>(m,0));
        int mx=0;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j]== 1 && vis[i][j]==0){
                 vis[i][j]=1;
                 mx=max(mx,dfs(i,j,grid,vis));
                }
            }
        }
        return mx;
    }
};