class Solution {
public:
    int smallestBalancedIndex(vector<int>& nums) {
        int len = nums.size();
        vector<long long >prefSum(len+1,0);
        vector<long long >prefProd(len+1,1);
        for(int i=1;i<=len;i++)
        {
            prefSum[i]=prefSum[i-1]+nums[i-1];
            // cout<<prefSum[i]<<endl;
        }
        for(int index =len-1;index>0;index--)
        {   
            if(prefProd[index+1]==prefSum[index])
            return index;
            if(prefProd[index+1]>prefSum[index])return -1;
            if (prefProd[index + 1] > LLONG_MAX / nums[index]) {
    return -1;
}
prefProd[index] = nums[index] * prefProd[index + 1];
            prefProd[index]=nums[index]*prefProd[index+1];
            // cout<<prefProd[index]<<"huehue"<<endl;
        }
        return -1;
    //   0 2 3 5 
    //     2 1 2
    //          1
    }
};