class Solution {
public:
    int earliestFinishTime(vector<int>& landStartTime, vector<int>& landDuration, vector<int>& waterStartTime, vector<int>& waterDuration) {
        int res=INT_MAX;
        int pos1;
        int pos2;
        int sum = INT_MAX;
       for(int i=0;i<landStartTime.size();++i){
            for(int j=0;j<waterStartTime.size();++j){
                   pos1 = landStartTime[i]+landDuration[i] ;
                   pos2= waterStartTime[j]+waterDuration[j] ;
                   if(pos1 >= waterStartTime[j]){
                          pos1 = pos1 + waterDuration[j]; 
                   }else{ pos1 = waterStartTime[j] + waterDuration[j];}
                   if(pos2 >= landStartTime[i]){
                      pos2 = pos2 + landDuration[i];
                   }else {pos2= landStartTime[i] + landDuration[i];}
                   sum = pos1 >= pos2 ? pos2 : pos1;
                   res = sum >= res ? res:sum;
            }
        }
        // res = sum >= res ? res:sum;
        return res;
    }
};