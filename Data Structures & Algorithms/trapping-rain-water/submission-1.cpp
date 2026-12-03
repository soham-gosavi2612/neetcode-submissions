class Solution {
public:
    int trap(vector<int>& height) {
        int n = height.size();
        int l = 0;
        int r = n-1;
        int max_left = height[0];
        int max_right = height[n-1];

        int ans = 0;
        while(l < r){
            if(max_left <= max_right){
                l++;
                if(max_left - height[l] > 0) ans += (max_left - height[l]);
                max_left = max(max_left , height[l]);
            }
            else if(max_left > max_right){
                r--;
                if(max_right - height[r] > 0) ans += (max_right - height[r]);
                max_right = max(max_right , height[r]);
            }
            
        }
        return ans;
    }
};
