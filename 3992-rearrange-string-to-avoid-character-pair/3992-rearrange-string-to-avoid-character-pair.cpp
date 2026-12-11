class Solution {
public:
    string rearrangeString(string s, char x, char y) {
    //    char c=s[s.size()-1];
    //     for(int i=0;i<s.size();++i){
    //         if(s[i] == c)  break;
    //         if(s[i] == x){
    //             s.push_back(s[i]);
    //             s.erase(0,1);
    //         }
    //     }
      string t;
      for(int i=0;i<s.size();++i){
         if(s[i] != x){
              t.insert(t.begin(),s[i]);
         }
         else t.push_back(s[i]);
      }
        return t;
    }
};