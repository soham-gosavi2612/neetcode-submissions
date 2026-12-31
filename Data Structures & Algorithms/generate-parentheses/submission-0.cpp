class Solution {
public:
    bool validPar(string s){
        stack<char>st;
        for(int i = 0 ; i<s.size() ; i++){
            if(s[i] == '(') st.push('(');
            else {
                if(st.empty()) return false;
                st.pop();
            }
        }
        return st.empty();
    }

    vector<string> generateParenthesis(int n) {
        string str = "";
        for(int i = 0 ; i<n ; i++) str += "(";
        for(int i = 0 ; i<n ; i++) str += ")";

        sort(str.begin() , str.end());

        vector<string>ans;

        do{
            if(validPar(str)) ans.push_back(str);
        } while(next_permutation(str.begin() , str.end()));

        return ans;
    }
};
