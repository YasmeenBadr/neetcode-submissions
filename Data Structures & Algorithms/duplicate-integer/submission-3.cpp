class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        auto it = nums.begin();
        for(;it != nums.end() && it != nums.end()-1;it++){
            if(*it ==*(it+1)){
                return true;
            }
        }
        return false;
    }
};