class Solution {
public:
    bool isValid(string s) {
        unordered_map<char , char>mp;
        mp[')'] = '(';
        mp[']'] = '[';
        mp['}'] = '{';

        stack<char>st;
        string open = "([{" , close = ")]}";
        for(int i = 0 ; i<s.size() ; i++){
            if(open.contains(s[i])) st.push(s[i]);
            else if(close.contains(s[i])){
                if(st.empty()) return false;

                if(st.top() == mp[s[i]]) st.pop();
                else return false;
            }
        }
        return st.empty();
    }
};
