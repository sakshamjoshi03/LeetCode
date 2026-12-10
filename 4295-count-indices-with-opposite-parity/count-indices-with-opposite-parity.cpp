class Solution {
public:
    vector<int> countOppositeParity(vector<int>& nums) {
        int n = nums.size();
        int EvenCount=0,OddCount=0;
        
        for(int i = n - 1 ; i >= 0 ; i--){
            if(nums[i] % 2 == 0){
                nums[i]=OddCount;
                EvenCount++;
            }
            else
            {
                nums[i]=EvenCount;
                OddCount++;
            }
        }
        return nums;
    }
};