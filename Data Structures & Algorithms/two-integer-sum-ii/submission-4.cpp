class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        auto it1 = numbers.begin();
        auto it2 = numbers.end()-1;
        while(it1<it2){
            
            if(*it1 + *it2 == target){
                return {int(it1-numbers.begin())+1,int(it2-numbers.begin())+1};
            
            }
            if(*it1 + *it2<target){
                it1++;
            }
            if(*it1 + *it2>target){
                --it2;
            }
        }

    }
};
