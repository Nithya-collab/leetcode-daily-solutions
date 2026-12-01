// class Solution {
// public:
//     vector<vector<int>> intervalIntersection(vector<vector<int>>& firstList, vector<vector<int>>& secondList) {
//         if(firstList.size() == 0 || secondList.size() == 0) return {};
//         vector<int> v;
//         vector<vector<int>>res;
//         int secTrack=0;
//         for(int j=0;j<firstList.size();++j){
//                if(j!=0 && firstList[j][0] == secondList[j-1][1]){
//                  v.push_back(secondList[j-1][1]);
//                  v.push_back(secondList[j-1][1]);
//                  res.push_back(v);
//                  v.clear();
//                 //  continue;
//                }
//                  if(j!=0 && firstList[j-1][1] == secondList[j][0]){
//                  v.push_back(secondList[j][0]);
//                  v.push_back(secondList[j][0]);
//                  res.push_back(v);
//                  v.clear();
//                 //  continue;
//                }
//              if(firstList[j][0] >= secondList[j][0]){
//                  v.push_back(firstList[j][0]);
//             }
//             else v.push_back(secondList[j][0]);

//             if(firstList[j][1] <= secondList[j][1]){
//                 v.push_back(firstList[j][1]);
//             } else {
//                 v.push_back(secondList[j][1]);
//                 // secTrack=secondList[j][1];
//             }

//          res.push_back(v);
//          v.clear();

//         }

//         return res;
//     }
// };










// class Solution {
// public:
//     vector<vector<int>> intervalIntersection(
//         vector<vector<int>>& firstList,
//         vector<vector<int>>& secondList
//     ) {
//         if(firstList.size() == 0 || secondList.size() == 0)
//             return {};

//         vector<int> v;
//         vector<vector<int>> res;

//         int secTrack = 0;

//         for(int j = 0; j < firstList.size(); ++j) {

//             if(j != 0 && firstList[j][0] == secondList[j-1][1]) {
//                 v.push_back(secondList[j-1][1]);
//                 v.push_back(secondList[j-1][1]);
//                 res.push_back(v);
//                 v.clear();
//             }

//             if(j != 0 && firstList[j-1][1] == secondList[j][0]) {
//                 v.push_back(secondList[j][0]);
//                 v.push_back(secondList[j][0]);
//                 res.push_back(v);
//                 v.clear();
//             }

//             // Calculate intersection start
//             if(firstList[j][0] >= secondList[j][0]) {
//                 v.push_back(firstList[j][0]);
//             }
//             else {
//                 v.push_back(secondList[j][0]);
//             }

//             // Calculate intersection end
//             if(firstList[j][1] <= secondList[j][1]) {
//                 v.push_back(firstList[j][1]);
//             }
//             else {
//                 v.push_back(secondList[j][1]);
//             }

//             // NEW: Check whether a valid intersection exists
//             if(v[0] <= v[1]) {
//                 res.push_back(v);
//             }

//             v.clear();
//         }

//         return res;
//     }
// };

























class Solution {
public:
    vector<vector<int>> intervalIntersection(
        vector<vector<int>>& firstList,
        vector<vector<int>>& secondList
    ) {
        int fp=0,sp=0;
        vector<vector<int>> res;

        while(fp<firstList.size() && sp<secondList.size()){
            int start = max(firstList[fp][0],secondList[sp][0]);
            int end = min(firstList[fp][1],secondList[sp][1]);

            if(start <= end) res.push_back({start,end});

            if(firstList[fp][1] < secondList[sp][1]){
                fp++;
            }
            else sp++;
        }
        return res;
    }
};