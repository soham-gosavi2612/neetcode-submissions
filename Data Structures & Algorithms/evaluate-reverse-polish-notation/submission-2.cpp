class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int>st;

        for(auto& c : tokens){
            if(c == "+"){
                auto b = st.top();
                st.pop();
                auto a = st.top();
                st.pop();
                st.push(a+b);
            }
            else if(c == "-"){
                auto b = st.top();
                st.pop();
                auto a = st.top();
                st.pop();
                st.push(a-b);
            }
            else if(c == "*"){
                auto b = st.top();
                st.pop();
                auto a = st.top();
                st.pop();
                st.push(a*b);
            }
            else if(c == "/"){
                auto b = st.top();
                st.pop();
                auto a = st.top();
                st.pop();
                st.push(a/b);
            }
            else{
                st.push(stoi(c));
            }
        }
        return st.top();
    }
};
