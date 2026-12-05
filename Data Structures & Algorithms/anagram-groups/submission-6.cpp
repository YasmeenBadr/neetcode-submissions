class Solution {
public:
   
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string,vector<string>> groups;
         for (const string& str : strs) {
            string key(26, '\0');
            for (char c : str) key[c - 'a']++;
            groups[key].push_back(str);
        }
        vector<vector<string>> result;
        result.reserve(groups.size());
        for(auto& [key, group]:groups){
         result.push_back(move(group));
        }
        return result;
}};
