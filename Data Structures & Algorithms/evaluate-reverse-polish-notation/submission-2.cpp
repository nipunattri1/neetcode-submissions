class Solution {
   public:
    int evalRPN(vector<string>& tokens) {
        auto st = std::stack<int>{};
        for (const auto token : tokens) {
            if (token == "+") {
                int a = st.top();
                st.pop();
                int b = st.top();
                st.pop();
                st.emplace(a + b);
            } else if (token == "-") {
                int a = st.top();
                st.pop();
                int b = st.top();
                st.pop();
                st.emplace(b - a);
            } else if (token == "*") {
                int a = st.top();
                st.pop();
                int b = st.top();
                st.pop();
                st.emplace(a * b);
            } else if (token == "/") {
                int a = st.top();
                st.pop();
                int b = st.top();
                st.pop();
                st.emplace(b / a);
            }else {
                st.emplace(std::stoi(token));
            }
        }
        return st.top();
    }
};
