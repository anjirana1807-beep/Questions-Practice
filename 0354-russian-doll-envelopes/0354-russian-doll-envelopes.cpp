class Solution {
public:
    int maxEnvelopes(vector<vector<int>>& env) {
        sort(env.begin(),env.end(),
        [](const vector<int>&a,const vector<int>&b){
        if(a[0]==b[0]) return a[1]>b[1];//sort desc
        return a[0]<b[0]; 
        //sort asc
    });
    vector<int>ans;
    if(env.size()==0) return 0;
     for(auto e:env){
        int h=e[1];
        auto it=lower_bound(ans.begin(),ans.end(),h);
        if(it== ans.end()){
            ans.push_back(h);
        }else{
            *it=h;
        }
     }
       return ans.size();
    }
};