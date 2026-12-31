class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n = nums.size();
        unordered_map<int, int>mp;
        for(int i = 0; i < n; i++){
            int cpm = target - nums[i];
            if(mp.find(cpm) != mp.end()){
                return {mp[cpm], i};
            }
            mp[nums[i]] = i;
        }
        return {-1, -1};
    }
};
