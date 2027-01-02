class Solution {
private:
    bool isOperator(string c) {
        return c == "+" or c == "-" or c == "*" or c == "/";
    }
public:
    int evalRPN(vector<string>& tokens) {
        stack<string> st;
        for(string c: tokens) {
            if(isOperator(c)) {
                int value = 0;
                int a = stoi(st.top());
                st.pop();
                int b = stoi(st.top());
                st.pop();
                switch(c[0]) {
                    case '+':
                        value = a + b;
                        break;
                    case '-':
                        value = b - a;
                        break;
                    case '*':
                        value = a * b;
                        break;
                    case '/':
                        value = b / a;
                        break;
                }
                st.push(to_string(value));
            } else {
                st.push(c);
            }
        }
        return stoi(st.top());
    }
};
