class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
       int n = nums.size(),lft = 0,rt = n-1;
       vector<int> ans(2,0);
       map<int,int> mp;
       for(int i = 0;i<n;i++){
        int diff = target-nums[i];
        auto it = mp.find(diff);
        if (it != mp.end())
         return {it->second,i};
        mp.insert({nums[i],i});
       }
       return ans;
    }
};