class Solution {
public:
    int characterReplacement(string s, int k) {
        int l = 0;
        int n = s.size();
        unordered_map<char , int>charfreq;
        //maxcharfreq - windowSize <= k

        int maxwinsize = 0;
        for(int r = 0 ; r<n ; r++){
            charfreq[s[r]]++;
            int maxfreq = 0;
            for(auto it : charfreq){
                maxfreq = max(maxfreq , it.second);
            }
            while((r-l+1) - maxfreq > k){
                charfreq[s[l]]--;
                l++;
                maxwinsize = max(maxwinsize , r-l+1);
            }
            maxwinsize = max(maxwinsize , r-l+1);
        }
        return maxwinsize; 
    }
};
