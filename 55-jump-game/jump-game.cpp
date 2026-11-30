class Solution {
public:
    bool canJump(vector<int>& nums) {
        int n = nums.size();
        int farthest = 0 + nums[0];
        int i = 1;

        while(i < n)
        {   
            if(farthest >= nums.size() - 1 ) return true;
            if (i > farthest) return false;
            else{
                farthest = max(farthest, i + nums[i]);
                i++;
            }
        }
        if(farthest >= nums.size() - 1 ) return true;
        else{
            return false;
        }
    }
};