class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        int n = position.size();
        map<int , int>mp;

        for(int i = 0 ; i < n ; i++){
            mp[position[i]] = speed[i];
        }

        stack<double>st;                                          
        for(auto &it : mp){
            double time = (double)(target - it.first) / it.second;
            while(!st.empty() && st.top() <= time){              
                st.pop();
            }
            st.push(time);
        }

        return st.size();                                       
    }
};
