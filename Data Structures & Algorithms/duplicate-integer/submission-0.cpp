class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        vector<int> nums2(nums);
        sort(nums2.begin(), nums2.end());
        nums2.erase(unique(nums2.begin(), nums2.end()), nums2.end());
        return nums.size() != nums2.size();
    }
};