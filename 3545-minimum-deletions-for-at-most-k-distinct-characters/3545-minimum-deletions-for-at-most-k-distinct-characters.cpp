class Solution {
public:
    int minDeletion(string s, int k) {
       vector<int>f(26,0);
       for(char c:s){
         f[c-'a']++;
       }
       sort(f.begin(),f.end(),greater<int>());
       int ans=0;
       for(int i=k;i<26;i++){
        ans+=f[i];
        }
        return ans;
    }
};