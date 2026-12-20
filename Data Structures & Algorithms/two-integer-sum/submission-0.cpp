class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {

        unordered_map<int,int>mpp;
        vector<int>ans;

        for(int i=0;i<nums.size();i++)
        { 
            int temp=target-nums[i];
            if(mpp.find(temp)!=mpp.end()) // found
            {
                return {mpp[temp],i};
            }
        mpp[nums[i]]=i;


        }
        return {};
    }
};
