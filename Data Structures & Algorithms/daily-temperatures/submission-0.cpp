class Solution {
   public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        auto st = std::stack<std::tuple<int, int>>{};  // val, pos
        std::vector<int> ans(temperatures.size(), 0);
        for (int i = 0; i < temperatures.size(); ++i) {
            if (st.size() == 0) {
                st.emplace(std::make_tuple(temperatures[i], i));
                continue;
            }

            if (std::get<0>(st.top()) >= temperatures[i]) {
                st.emplace(std::make_tuple(temperatures[i], i));
                continue;
            }
            while (st.size() && std::get<0>(st.top()) < temperatures[i]) {
                ans[std::get<1>(st.top())] = i - std::get<1>(st.top());
                st.pop();
            }
            st.emplace(std::make_tuple(temperatures[i], i));
        }
        return ans;
    }
};
