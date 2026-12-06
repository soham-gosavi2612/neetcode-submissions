class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        int n1 = s1.size();
        int n2 = s2.size();
        
        map<char , int>freq1;
        for(int i = 0 ; i<n1 ; i++) freq1[s1[i]]++;

        int l = 0;
        for(int r = n1-1 ; r<n2 ; r++){
            map<char , int>freq2;
            for(int i = l ; i<=r ; i++){
                freq2[s2[i]]++;
            }
            if(freq2 == freq1) return true;
            l++;
        }
        return false;
    }
};
