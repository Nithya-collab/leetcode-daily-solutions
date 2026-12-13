class Solution {
public:
    vector<int> limitOccurrences(vector<int>& nums, int k) {
        vector<int> v;
        int temp = nums[0];
        int count=1;
        v.push_back(nums[0]);
        for(int i=1;i<nums.size();++i){
            if(temp == nums[i]) {
                count++;
                if(count <= k)
                   v.push_back(nums[i]);       
            }
            else {
                temp = nums[i];
                v.push_back(nums[i]); 
                count = 1;
            }
        }
        return v;
    }
};