class Solution {
public:
    bool isPos(vector<int>&ranks, long long totTime, int cars)
    {
        for(int i=0;i<ranks.size();i++)
        {
            cars -= static_cast<long long>(sqrt(totTime / ranks[i]));
            // cout<<totTime<<" "<<cars<<endl;
            if(cars<=0)return true;
        }
        return false;
    }
    long long repairCars(vector<int>& ranks, int cars) {
        sort(ranks.begin(),ranks.end());
        long long low = 1;
        long long high = 1LL*cars*cars*ranks[0];
        long long ans;
        // for(auto car:ranks) cout<<car<<" ";
        // cout<<endl;
        while(low<=high)
        {
            long long mid = low + (high-low)/2;
            if(isPos(ranks,mid,cars))
            {
                ans = mid;
                high = mid-1;
            }
            else{
                low=mid+1;
            }

        }
        return ans;
    }
};