
class Solution {
public:
    bool canRemoveAll(vector<int>& types, vector<int>& colors, vector<int>& groupSize) {
        stack<array<int, 3>> st;
        for (int i = 0; i < types.size(); i++) {
            int t = types[i];
            int c = colors[i];
            if (!st.empty() && st.top()[0] == t && st.top()[1] == c) {
                auto curr = st.top();
                st.pop();
                curr[2]++;
                if (curr[2] < groupSize[t]) {
                    st.push(curr);
                }
            }
            else {
                if (groupSize[t] > 1) {
                    st.push({t, c, 1});
                }
            }
        }
        return st.empty();
    }
};
