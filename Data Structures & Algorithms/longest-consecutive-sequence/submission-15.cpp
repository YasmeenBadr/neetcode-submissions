class Solution {
   public:
    int longestConsecutive(vector<int>& nums) {
        
        
        
        unordered_set<int> st(nums.begin(), nums.end());
        int best = 0;
          for(const auto& x:st){
            if(st.count(x-1)) continue;
            int len = 1;
            while(st.count(x+len)){
                len++;
            }
            best = max(len,best);
            if (best > (int)st.size() / 2) break;
          }
        return best;
    }
};

