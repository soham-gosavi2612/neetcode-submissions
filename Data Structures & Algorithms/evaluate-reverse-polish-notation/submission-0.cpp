class Solution {
public:
    int evalRPN(vector<string>& tokens) {

        unordered_map<string , function<int(int , int)>>mp;
        mp["+"] = [](int a , int b) {return (a+b);};
        mp["-"] = [](int a , int b) {return (a-b);};
        mp["*"] = [](int a , int b) {return (a*b);};
        mp["/"] = [](int a , int b) {return (a/b);};

        stack<int>st;

        for(auto &c : tokens){
            if(mp.contains(c)){
                int b = st.top();
                st.pop();
                int a = st.top();
                st.pop();

                st.push(mp[c](a,b));
            }
            else{
                st.push(stoi(c));
            }
        }
        return st.top();
    }
};
