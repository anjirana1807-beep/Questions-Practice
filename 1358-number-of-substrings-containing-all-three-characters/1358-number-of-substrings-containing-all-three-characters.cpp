class Solution {
public:
    int numberOfSubstrings(string s) {
        int c=0;
        int lastseen[3]={-1,-1,-1};
        for(int i=0;i<s.size();i++){
            lastseen[s[i]-'a']=i;
            if(lastseen[0]!=-1 && lastseen[1]!=-1 && lastseen[2]!=-1){
                c+=1+min({lastseen[0],lastseen[1],lastseen[2]});
            }
        }
        return c;
    }
};