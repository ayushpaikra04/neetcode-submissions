class Solution {
   public:
    vector<int> dailyTemperatures(vector<int>& temp) {
        int n = temp.size();
        vector<int> result(n);
        stack<pair<int, int>> st;

        st.push({temp[n - 1], n - 1});

        for (int i = n - 2; i >= 0; i--) {
            while (!st.empty() && temp[i] >= st.top().first) {
                    st.pop();
                }
                
                if (!st.empty()) result[i] = st.top().second - i;
                st.push({temp[i],i});
        }

        return result;
    }
};
