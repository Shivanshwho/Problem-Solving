class Solution {
public:
    string mapWordWeights(vector<string>& words, vector<int>& weights) {
        string ans="";
        for(int i=0;i<words.size();i++)
        {
            string curr = words[i];
            int len = curr.size();
            int currScore=0;
            for(int j=0;j<len;j++)
            {
                currScore+=weights[curr[j]-'a'];
            }
            currScore%=26;
            char currChar = 'a'+(25-currScore);
            ans+=currChar;

        }
        return ans;
    }
};