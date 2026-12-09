class Solution {
public:
    int trap(vector<int>& height) {
        int  n = height.size();
        if (n < 3) return 0;
        int water =0;
        // mafeesh maya ht get stored fel awl tol ma mafesh 3amod atwl 3l shmal
        int start =0;
        
        while(start<n-1 && height[start]<=height[start+1]){
            
            start++;
        }
        int end = n-1;
            while(end>0 && height[end]<=height[end-1]  ){
                
                end--;
            
        }
        
    if (start >= end) return 0;

        // r[i] = tallest bar in height[i..end], built once
        vector<int> R(n);
        R[end] = height[end];
        for (int k = end - 1; k >= start; k--)
            R[k] = max(R[k + 1], height[k]);

        int l = 0;
        for (int i = start; i <= end; i++) {
            l = max(l, height[i]);                 // tallest in height[start..i]
            water += min(l, R[i]) - height[i];
        }
        return water;

    }
};
