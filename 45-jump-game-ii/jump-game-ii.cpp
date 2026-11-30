class Solution {
public:
    int jump(vector<int>& nums) {
        int n = nums.size();
        int farthest = 0 ;
        int jumps=0;
        int currentEnd=0;//end of range , will try to score index not values

        for (int i = 0; i < n - 1; i++) {
              farthest = max(farthest , i+nums[i]);
              if (i == currentEnd){
               jumps++;
               currentEnd = farthest;
              }
        }
        return jumps;
    }
};