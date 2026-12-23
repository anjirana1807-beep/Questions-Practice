class Solution {
public:
    int countVowelSubstrings(string word) {
        int c = 0;
        int ls[26];
        fill(ls, ls + 26, -1);

        int start = 0;

        for(int i = 0; i < word.size(); i++) {

            if(word[i]=='a'||word[i]=='e'||word[i]=='i'||
               word[i]=='o'||word[i]=='u') {

                ls[word[i]-'a'] = i;

                if(ls[0]!=-1 && ls[4]!=-1 && ls[8]!=-1 &&
                   ls[14]!=-1 && ls[20]!=-1) {

                    int mn = min({ls[0],ls[4],ls[8],ls[14],ls[20]});

                    c += mn - start + 1;
                }
            }
            else {
                start = i + 1;

                ls[0] = ls[4] = ls[8] = ls[14] = ls[20] = -1;
            }
        }

        return c;
    }
};