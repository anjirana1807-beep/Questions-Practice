class Solution {
public:
void dfs(int node,vector<vector<int>>&f,vector<vector<int>>&ba,int &ans,vector<int>&vis){
    vis[node]=1;
    for(int nbr:f[node]){
        if(!vis[nbr]){
            ans+=1;
            dfs(nbr,f,ba,ans,vis);
        }
    }
    for(int nbr:ba[node]){
        if(!vis[nbr])
           dfs(nbr,f,ba,ans,vis);
    }
}
    int minReorder(int n, vector<vector<int>>& con) {
        vector<vector<int>>f(n),ba(n);
        vector<int>vis(n);
        for(int i=0;i<con.size();i++){
            int a=con[i][0];
            int b=con[i][1];
            f[a].push_back(b);
            ba[b].push_back(a);
        }
        int ans=0;
        dfs(0,f,ba,ans,vis);
        return ans;

    }
};