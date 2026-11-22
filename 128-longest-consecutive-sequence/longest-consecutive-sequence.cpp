class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
       unordered_map<int,bool>exp;
       for( int num : nums )
       {
        exp[num]=false;
       } 

       int maxi=0;
       for( int num : nums )
       {

        if(exp[num] == true) continue;

        int CurrentLen=1;
        int NextSum = num+1;

        while(exp.count(NextSum))
        {
            CurrentLen++;
            exp[NextSum] = true;
            NextSum++;
        }

        int PrevSum=num-1;
        while(exp.count(PrevSum))
        {
            CurrentLen++;
            exp[PrevSum] = true;
            PrevSum--;
        }

        exp[num]=true;
        maxi=max(maxi,CurrentLen);
       
       }

       return maxi;
    }
};