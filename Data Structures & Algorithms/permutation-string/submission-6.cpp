class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        int l = 0;
        int n1 = s1.size();
        int n2 = s2.size();

        if(n1 > n2) return false;
        
        unordered_map<char , int> freq1 , freq2;

        for(int i = 0 ; i<n1 ; i++){
            freq1[s1[i]]++;
        }

        for(int r = 0 ; r<n2 ; r++){
            freq2[s2[r]]++;
            if((r-l+1) == n1){
                if(freq1 == freq2) return true;
                freq2[s2[l]]--;
                if(freq2[s2[l]] == 0){
                    freq2.erase(s2[l]);
                }
                l++;
            }
        }
        return false;
    }
};
