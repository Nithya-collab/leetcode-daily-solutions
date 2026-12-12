class Solution {
public:
    int minimumFlips(int n) {
        string rev="";
        while(n > 0){
            rev+=to_string(n%2);
            n=n/2;
        }
        string s=rev;
        int left =0 , right = rev.size()-1;
        while(left < right){
            swap(s[left],s[right]);
            left++;
            right--;
        }
        int count =0;
        for(int i=0;i<s.size();++i){
            if(s[i] != rev[i]) count++;
        }
        return count;
    }
};