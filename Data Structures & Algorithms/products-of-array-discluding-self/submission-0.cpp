class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        // vector<int> output;
        int count=0;
        for(auto & it : nums){
            if(it==0){
                count++;
            }
        }
        if(count>1){
            vector<int> output(nums.size(),0);
            return output;
        }
        else if(count==0){
            int mul=1;
            for(auto & it : nums){
                mul=mul*it;
            }
            vector<int> output;
            for(auto & it : nums){
                output.push_back(mul/it);
            }
            return output;
        }
        else{
            int mul=1;
            vector <int> output(nums.size(),0);
            for(auto & it : nums){
                if(it!=0){
                    mul=mul*it;
                }
            }
            for(int i=0;i<nums.size();i++){
                if(nums[i]==0){
                    output[i]=mul;
                }
            }
            return output;
        }

    }
};
