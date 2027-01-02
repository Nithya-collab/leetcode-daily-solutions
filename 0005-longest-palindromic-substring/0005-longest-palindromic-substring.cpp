class Solution {
public:
    string expand(int left , int right , string s,int &maxLng){
        string resStr="";
        while(left >=0 && right < s.size() && s[left] == s[right]){
            if(maxLng < abs(left-right)+1) {
                maxLng = abs(left-right)+1;
                resStr="";
                for(int i=left ; i<=right;++i){
                    resStr+=s[i];
                }
            }

            right+=1;
            left-=1;
        }
        return resStr;
    }
    string longestPalindrome(string s) {
        string t1="";
        string t2="";
         int maxLng=INT_MIN;
       for(int i=0;i<s.size();++i){
            string s1= expand(i,i+1,s,maxLng);
            string s2= expand(i,i,s,maxLng);
            if(t1.size() < s1.size())
                  t1 = s1;
            if(t2.size() < s2.size())
                  t2 = s2;
       }  
       return t1.size() < t2.size() ? t2 : t1;
    }
};