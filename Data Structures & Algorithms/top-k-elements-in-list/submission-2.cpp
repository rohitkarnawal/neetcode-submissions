class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        int n = nums.size();
        //value, freq
        unordered_map<int, int>mp;

        for(int i = 0; i < n; i++){
            mp[nums[i]]++;
        }
        // treat freq as a index and elements as values
        vector<vector<int>>bucket(n+1);
        for(auto it : mp){
            int el = it.first;
            int f = it.second;
            bucket[f].push_back(el);
        }

        // result 
        //pick from right to left to find max freq elements
        vector<int> result;
        for(int i = n; i >=0 ; i--){
            if(bucket[i].size() == 0){
                continue;
            }
            while(bucket[i].size() > 0 && k > 0){
                result.push_back(bucket[i].back());
                bucket[i].pop_back();
                k--;
            }
        }
        return result;
    }
};
