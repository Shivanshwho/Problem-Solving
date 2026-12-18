class Solution {
public:
    bool isMiddleElementUnique(vector<int>& nums) {
        unordered_map<int,int>ump;
        for(auto num:nums)
        {
            ump[num]++;
        }
        if(ump[nums[nums.size()/2]]==1)return true;
        return false;
    }
};