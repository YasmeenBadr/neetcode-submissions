class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> freqofnums;
        for(auto& x:nums){
            freqofnums[x]++;
        }
        vector<int> result;
    for (int i = 0; i < k && !freqofnums.empty(); i++) {
        auto maxIt = freqofnums.begin();
        for (auto it = freqofnums.begin(); it != freqofnums.end(); ++it) {
            if (it->second > maxIt->second) maxIt = it;
        }
        result.push_back(maxIt->first);   // save the key BEFORE erasing
        freqofnums.erase(maxIt);
    }
    return result;
    
}
    }
;
