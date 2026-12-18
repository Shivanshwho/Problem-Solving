class Solution {
public:
    long long countCommas(long long n) {
        long long totalCommas=0;
        long long commaPerNum=0;
        long long cutoff =999;
        long long prevCutoff =0;
        while(true)
        {
            if(cutoff>n)
            {
                totalCommas+=commaPerNum*(n-prevCutoff);
                break;
            }
            totalCommas+= (cutoff-prevCutoff)*commaPerNum;
            prevCutoff =cutoff;
            cutoff = cutoff*1000+999;
            commaPerNum++;
        }
        return totalCommas;
    }
};

