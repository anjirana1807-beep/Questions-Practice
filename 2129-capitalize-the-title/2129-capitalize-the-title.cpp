class Solution {
public:
    string capitalizeTitle(string title) {
        for(int i=0;i<title.length();i++){
            title[i]=tolower(title[i]);
        }
        int st=0;
        for(int i=0;i<=title.length();i++){
             if( i==title.length() || title[i] == ' '){
                if(i-st>2){
                    title[st]=toupper(title[st]);
                }
                st=i+1;
             }
        }
        return title;
    }
};