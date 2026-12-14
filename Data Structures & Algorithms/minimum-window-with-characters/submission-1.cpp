class Solution {
public:
    string minWindow(string s, string t) {
        
        if(t.size() > s.size()) return "";
        
        unordered_map<char , int>mps;
        unordered_map<char , int>mpt;

        for(int i = 0 ; i<t.size() ; i++) mpt[t[i]]++;

        int l = 0;
        int need = mpt.size();
        int have = 0;
        int minsize = INT_MAX;
        int start = 0;

        for(int r = 0 ; r<s.size() ; r++){
            mps[s[r]]++;
            if(t.contains(s[r]) && mps[s[r]] == mpt[s[r]]) have++;

            while(have == need){
                if(r-l+1 < minsize){
                    minsize = r-l+1;
                    start = l;
                }
                mps[s[l]]--;
                if(t.contains(s[l]) && mps[s[l]] < mpt[s[l]]) have--;
                l++;
            }
        }
        return minsize == INT_MAX ? "" : s.substr(start, minsize);
    }
};
