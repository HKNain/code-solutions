class Solution {
public:
    bool isValid(string s) {
        stack<char> st;
        for (int i = 0; i < s.size(); i++) {
            if (s[i] == '(') st.push(s[i]);
            if (s[i] == '{') st.push(s[i]);
            if (s[i] == '[') st.push(s[i]);

            if (s[i] == ')' && !st.empty()) {
                if (st.top() != '(') {
                    return false;
                } else {
                    st.pop();
                }
            } else if (s[i] == ')' && st.empty()) {
                return false;
            }

            if (s[i] == '}' && !st.empty()) {
                if (st.top() != '{') {
                    return false;
                } else {
                    st.pop();
                }
            } else if (s[i] == '}' && st.empty()) {
                return false;
            }

            if (s[i] == ']' && !st.empty()) {
                if (st.top() != '[') {
                    return false;
                } else {
                    st.pop();
                }
            } else if (s[i] == ']' && st.empty()) {
                return false;
            }
        }
        return st.empty();
    }
};
