class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        for(int i=0;i<nums.size();i++)
        {
            nums[i] =abs(nums[i]);
        }
        sort(nums.begin(),nums.end());
        long long num1 = nums[nums.size()-1];
        long long num2 = nums[nums.size()-2];

        return (long long)(num1*num2*100000);
    }
};