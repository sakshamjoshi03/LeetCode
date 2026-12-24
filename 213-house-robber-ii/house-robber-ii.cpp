class Solution {
private:
    int robRange(vector<int>& nums, int start, int end)
    {
        vector<int>dp(end+1);
        dp[start] = nums[start];
        if(start + 1 > end) return dp[start];
        dp[start+1] = max(nums[start],nums[start+1]);

        for(int i = start + 2 ; i<=end ; i++)
        {
            dp[i]=max(nums[i]+dp[i-2],dp[i-1]);
        } 
        return dp[end];
    }
public:

    int rob(vector<int>& nums) {
        int n = nums.size();
        if(n == 0) return 0;
        if(n == 1) return nums[0];
        int case1 = robRange(nums,1,n-1);
        int case2 = robRange(nums,0,n-2);
        return max(case1,case2);
    }
};