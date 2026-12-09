class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        auto it1 = numbers.begin();
        auto it2 = numbers.end()-1;
        while(it1<it2){
            int sum = *it1 + *it2;
            if(sum == target){
                return {int(it1-numbers.begin())+1,int(it2-numbers.begin())+1};
            
            }
            if(sum<target){
                it1++;
            }
            if(sum>target){
                --it2;
            }
        }
    return {};
    }
};
