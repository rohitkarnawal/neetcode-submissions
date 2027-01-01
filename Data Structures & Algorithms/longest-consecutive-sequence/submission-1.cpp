class Solution {
   public:
    int longestConsecutive(vector<int>& nums) {
        if(nums.size() == 0) return 0;
        set<int>st;
        for (auto it : nums) {
            st.insert(it);
        }
        int cnt = 1;
        int ans = 1;
        int prev = *st.begin();  // Set ka pehla element
        bool first = true;

        for (auto it : st) {
            if (first) {
                first = false;  // Pehle element ko skip karein kyunki wo 'prev' hai
                continue;
            }

            if (prev + 1 == it) {
                cnt++;
                ans = max(ans, cnt);
            } else {
                cnt = 1;  // Agar consecutive nahi hai toh reset
            }
            prev = it;  // Current element ko agle step ke liye 'prev' bana dein
        }
        return ans;
    }
};
