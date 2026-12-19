class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int i=0;
        for(const string& word:words){
            for(char ch:word){
                if(s[i]!=ch) return false;
                i++;
            }
            if(i==s.size()) return true;
        }
        return false;
    }
};