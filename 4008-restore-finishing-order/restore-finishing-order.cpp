class Solution {
public:
    vector<int> recoverOrder(vector<int>& order, vector<int>& friends) {
        unordered_map<int,int>freq;
        vector<int>ans;
        for(auto frnd : friends)
        {
            freq[frnd]++;
        }
        for(auto ord : order )
        {
            if(freq.count(ord)){
                ans.push_back(ord);
            }
        }
        return ans;
    }
};