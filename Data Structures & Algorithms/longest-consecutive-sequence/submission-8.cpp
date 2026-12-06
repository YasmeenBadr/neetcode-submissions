class Solution {
   public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> st;

        // Insert all numbers into the hash set
        for (int num : nums) st.insert(num);

        int ans = 0;

        for (int num : st) {
            // If previous number doesn't exist, this is the start
            if (st.find(num - 1) == st.end()) {
                int count = 1;
                int curr = num;

                // Count consecutive numbers
                while (st.find(curr + 1) != st.end()) {
                    curr++;
                    count++;
                }

                ans = max(ans, count);
            }
        }

        return ans;
    }
};

