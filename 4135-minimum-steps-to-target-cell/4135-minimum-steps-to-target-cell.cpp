class Solution {
public:
    int minStepsToTarget(vector<vector<int>>& grid, vector<int>& target) {
        int n=grid.size();
        int m=grid[0].size();
        vector<vector<int>>dist(n,vector<int>(m,-1));
        queue<pair<int,int>>q;
        int dr[]={-1,0,1,0};
        int dc[]={0,1,0,-1};
        int bits[]={1,2,4,8};
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if((i==0 && grid[i][j]&1) ||
                   (j==m-1 && grid[i][j]&2) ||
                   (i==n-1 && grid[i][j]&4) ||
                   (j==0 && grid[i][j]&8) ){
                    q.push({i,j});
                    dist[i][j]=1;

                   }
            }
        }
            while(!q.empty()){
                auto [r,c]=q.front();
                q.pop();
                if(r==target[0] && c== target[1]){
                     return dist[r][c];
                }
                for(int d=0;d<4;d++){
                    int nr=r+dr[d];
                    int nc=c+dc[d];

                    if(nr<0 || nc<0 || nr>=n || nc>=m)
                     continue;

                    if(dist[nr][nc]==-1 && (grid[r][c] & bits[d])){
                        dist[nr][nc]=dist[r][c]+1;
                        q.push({nr,nc});
                     }
                }
            }
        return -1;
    }
};