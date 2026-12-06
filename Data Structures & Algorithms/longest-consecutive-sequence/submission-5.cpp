class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        set<int> s(nums.begin(),nums.end());
        
        vector<int> longest_seq(nums.size(),1);
        int i=0;
        for(auto it = s.begin();it!= s.end();){
            auto temp = *it;
            auto it2 = ++it;
            if (it == s.end()) break;
            if((*it2 - temp)==1 ||(*it2 - temp)==0||(*it2 - temp)==-1 ){
                longest_seq[i]++;
            }
            else{
                i++;
            }
        }
        int max=0;
        for(auto& x:longest_seq){
          if(x>max){
            max=x;
          }
        }
        return max;
        
    }
};
