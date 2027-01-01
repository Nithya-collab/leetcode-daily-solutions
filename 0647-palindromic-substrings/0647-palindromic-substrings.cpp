class Solution {
public:
    int expand(int left, int right , string s){
    int count = 0;
    int n=s.size();
       while (left >= 0 && right < n  && s[left] == s[right]){
        count += 1;
        left -= 1;
        right += 1;
       }

    return count;
    }
    int countSubstrings(string s) {
        int count=0;
        for(int i=0;i<s.size();++i){
        count += expand(i,i+1,s);
   count+=expand(i , i,s);
        }
     return count;
    }
};