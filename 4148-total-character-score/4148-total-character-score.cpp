class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        unordered_map<char,int>mp;
        int sum=0;
        for(char ch:word){
            mp[ch]++;
        }
        for(int i=0;i<chars.size();i++){
           sum+=min(mp[chars[i]],limits[i]);
        }
        return sum;
    }
};