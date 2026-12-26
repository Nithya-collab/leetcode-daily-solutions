class Solution {
public:
    int captureForts(vector<int>& forts) {
        int maxi=0;
         for(int i=0;i<forts.size();++i){
             if(forts[i] != 0){
                for(int j=i+1;j<forts.size();++j){
                if(forts[j] != 0 && forts[i] != forts[j])
                    {
                         maxi =  max(maxi,j-i-1);
                         break;
                    }
                else if(forts[i] == forts[j]) break;
                }
             }
         }
         return maxi;
    }
};