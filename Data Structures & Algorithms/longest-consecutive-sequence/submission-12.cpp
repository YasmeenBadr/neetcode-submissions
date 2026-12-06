class Solution {
   public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> st;
        st.reserve(nums.size() * 2);
        
        st.insert(nums.begin(), nums.end());
        int best = 0;
          for(const auto& x:st){
            if(st.count(x-1)) continue;
            int len = 1;
            while(st.count(x+len)){
                len++;
            }
            best = max(len,best);
          }
        return best;
    }
};

