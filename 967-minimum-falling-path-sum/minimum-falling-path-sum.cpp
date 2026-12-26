class Solution {
public:
    int minFallingPathSum(vector<vector<int>>& matrix) {
        int m = matrix.size();
        int n = matrix[0].size();
        vector<vector<int>>dp(m,vector<int>(n,0));

        for(int i = 0 ; i < n ; i++)
        {
            dp[0][i]=matrix[0][i];
        }

        for(int i = 1 ; i < m ; i++)
        {
            for(int j = 0 ; j < n ; j++)
            {
                if (j == 0) {
                    dp[i][j]=matrix[i][j] + min(dp[i-1][j+1],dp[i-1][j]);
                }
                else if (j == n-1) {
                    dp[i][j]=matrix[i][j] + min(dp[i-1][j],dp[i-1][j-1]);
                }
                else {
                    dp[i][j]=matrix[i][j] + min(dp[i-1][j+1],min(dp[i-1][j],dp[i-1][j-1]));
                }
            }
        }

        long long minsum = dp[m-1][0];
        for(int i = 1 ; i < n ; i++)
        {
            if(minsum > dp[m-1][i]){
                minsum=dp[m-1][i];
            }
        }
        return minsum;

    }
};