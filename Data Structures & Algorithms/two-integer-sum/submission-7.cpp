class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        vector<int> res;
       unordered_map<int,int> mpp;
       for(int i=0;i<nums.size();i++){
        mpp[nums[i]]=i;
       }
       for (int i=0;i<nums.size();i++){
        auto it=mpp.find(target-nums[i]);
        if(it!=mpp.end() && (it->second)!=i){
            // int j=it->second;
            // res.push_back(i);
            // res.push_back(j);
            return {i,it->second};
        } 
       }
    }
};
