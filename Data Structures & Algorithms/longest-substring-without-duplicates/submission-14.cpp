class Solution {
public:
    //practice
    int lengthOfLongestSubstring(string s) {
        int l = 0;
        int n = s.size();
        set<char>st;
        
        int maxsubstr = 0;
        for(int r = 0 ; r<n ; r++){
            while(st.contains(s[r])){
                st.erase(s[l]);
                l++;
            }
            st.insert(s[r]);
            maxsubstr = max(maxsubstr , (int)st.size());
        }
        return maxsubstr;
    }
};
