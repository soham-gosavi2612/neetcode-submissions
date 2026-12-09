class Solution {
public:
    int characterReplacement(string s, int k) {
        map<char , int>mpp;
        int l = 0;
        int n = s.size();

        int maxsubstr = 0;
        for(int r = 0 ; r<n ; r++){
            mpp[s[r]]++;
            int maxfreq = 0;
            for(auto &it : mpp){
                maxfreq = max(maxfreq , it.second);
            }
            while((r-l+1) - maxfreq > k){
                mpp[s[l]]--;
                l++;
            }
            maxsubstr = max(maxsubstr , r-l+1);
        }
        return maxsubstr;
    }
};
