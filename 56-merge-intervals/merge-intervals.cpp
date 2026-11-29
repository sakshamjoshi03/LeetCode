class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        sort(intervals.begin(), intervals.end());
        vector<vector<int>> ans;
        if(intervals.size() == 0) return ans;
        ans.push_back(intervals[0]);//pushed 1st element completely

        for (int i = 1; i < intervals.size(); i++) {

            int currStart = intervals[i][0];
            int currEnd = intervals[i][1];

            int lastEnd = ans.back()[1];// access that initial element's last index

            if (currStart <= lastEnd) {
                ans.back()[1]=max(lastEnd,currEnd); //keep changing ele, dont update in main array
            }
            else {
                ans.push_back(intervals[i]);//update here
            }
        }
     return ans;
    }
};