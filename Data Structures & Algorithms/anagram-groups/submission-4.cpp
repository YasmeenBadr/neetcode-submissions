class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        map<vector<int>, vector<string>> um;

        for (auto& str : strs) {
            vector<int> freq(26, 0);
            for (char c : str) {
                freq[c - 'a']++;
            }
            um[freq].push_back(str);
        }

        vector<vector<string>> result;
        result.reserve(um.size());
        for (auto& [key, group] : um) {
            result.push_back(move(group));
        }
        return result;
    }
};