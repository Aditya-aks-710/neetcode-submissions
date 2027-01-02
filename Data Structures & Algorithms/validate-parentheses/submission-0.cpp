class Solution {
public:
    bool isValid(string s) {
        int n = s.size();
        stack<char> st;
        for(char c : s) {
            if(st.empty()) {
                st.push(c);
                continue;
            }
            char curr = st.top();
            if(curr == '(' and c == ')') st.pop();
            else if(curr == '{' and c == '}') st.pop();
            else if(curr == '[' and c == ']') st.pop();
            else st.push(c);
        }
        return st.empty();
    }
};
