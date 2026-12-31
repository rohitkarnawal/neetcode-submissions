class Solution {
public:
    typedef pair<int,  int> P;
    vector<int> topKFrequent(vector<int>& nums, int k) {
        int n = nums.size();
        // store by freq
        unordered_map<int, int>mp;
        for(int i = 0; i < n; i++){
            mp[nums[i]]++;
        }
        
        //Define Heap
        priority_queue<P, vector<P>, greater<P>> pq; // min-heap

        //push elements into min-heap
        // maintain size of k only
        for(auto it : mp){
            int value = it.first;
            int freq = it.second;
            pq.push({freq, value});

            if(pq.size() > k){
                pq.pop();
            }
        }
        vector<int>ans;
        while(!pq.empty()){
            ans.push_back(pq.top().second);
            pq.pop();
        }
        return ans;

    }
};
