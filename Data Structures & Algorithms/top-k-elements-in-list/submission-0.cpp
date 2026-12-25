class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        vector<int> res;
        unordered_map<int,int> mpp;
        vector<vector<int>> freq(nums.size()+1);
        for (auto &it:nums){
            mpp[it]++;
        }
        for(auto it : mpp){
            freq[it.second].push_back(it.first);
        }
        int it=nums.size();
        while (res.size()<k){
            for(auto & j : freq[it]){
                res.push_back(j);
            }
            it=it-1;
        }
        return res;
    }
};
