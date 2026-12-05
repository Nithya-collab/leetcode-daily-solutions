class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        bool res = false;
        int sptr = 0;
        if(words[0].size() > s.size()) return false;
        for(int i=0;i<words.size();++i){
            for(int j=0;j<words[i].size() && sptr < s.size() ;++j){
               if(!(s.size()-sptr == 1 && words[i].size()-j > 1) && (s[sptr] == words[i][j])) 
                  res = true;
                else return false;

                sptr++;
            }
        }
        if(sptr < s.size()) return false;
        return res;
    }
};