class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        vector<vector<int>>p;
        sort(intervals.begin(),intervals.end(),
                [](const vector<int>&a,const vector<int>&b){
                    return a[1]<b[1];
                });
        p.push_back(intervals[0]);
        int n = intervals.size();
        for(int i=1;i<n;i++){
            if(intervals[i][0]>=p.back()[1]){
                p.push_back(intervals[i]);
            }
        }
        return intervals.size() - p.size();
    }
};