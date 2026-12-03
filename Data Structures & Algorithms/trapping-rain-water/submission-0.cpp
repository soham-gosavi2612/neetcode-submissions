class Solution {
public:
    int trap(vector<int>& height) {
        int n = height.size();
        vector<int>left_max(n);
        vector<int>right_max(n);

        left_max[0] = 0;
        for(int i = 1 ; i<n ; i++){
            left_max[i] = max(height[i-1] , left_max[i-1]);
        }

        right_max[n-1] = 0;
        for(int i = n-2 ; i>=0 ; i--){
            right_max[i] = max(height[i+1] , right_max[i+1]);
        }

        int ans = 0;
        for(int i = 0 ; i<n ; i++){
            if(min(left_max[i] , right_max[i]) - height[i] > 0){
                ans += (min(left_max[i] , right_max[i]) - height[i]);
            }
        }
        return ans;
    }
};
