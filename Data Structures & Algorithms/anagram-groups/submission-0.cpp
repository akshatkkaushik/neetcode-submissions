class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string,vector<string>> mpp;
        for(auto & str:strs){
            string str_cpy=str;
            sort(str_cpy.begin(),str_cpy.end());
            mpp[str_cpy].push_back(str);
        }
        vector<vector<string>> res;
        for(auto & it:mpp){
            res.push_back(it.second);
        }
        return res;
    }
};