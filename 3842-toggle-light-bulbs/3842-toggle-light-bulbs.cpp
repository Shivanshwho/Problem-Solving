class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int>on(100,0);
        for(auto bulb : bulbs)
        {
            on[bulb-1]++;
        }
        vector<int>ans;
        for(int i=0;i<100;i++)
        {
            if(on[i]%2)
            ans.push_back(i+1);
        }
        return ans;

    }
};