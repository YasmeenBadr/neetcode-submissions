class Solution {
    //O(n)
public:
    int maxArea(vector<int>& heights) {
        int l = 0; int r = heights.size() - 1;
        int best = 0;
        int width = 0;
        while(l<r){
            width = r-l;
            best = max(best, min(heights[l], heights[r]) * width);
            if(heights[l]<heights[r]) l++;
            else r--;
        }
        return best;
    }
};
