class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        int n = tokens.size();
        stack<int> st1;

        for (int i = 0 ; i < n ; i++) {
            if (tokens[i] == "+") {
                int a = st1.top();
                st1.pop();
                int b = st1.top();
                st1.pop();
                st1.push(b+a);
            } else if (tokens[i] == "-") {
                int a = st1.top();
                st1.pop();
                int b = st1.top();
                st1.pop();
                st1.push(b-a);
            } else if (tokens[i] == "*") {
                int a = st1.top();
                st1.pop();
                int b = st1.top();
                st1.pop();
                st1.push(b*a);
            } else if (tokens[i] == "/") {
                int a = st1.top();
                st1.pop();
                int b = st1.top();
                st1.pop();
                st1.push(b/a);
            } else {
                st1.push(stoi(tokens[i]));
            }
        }

        return st1.top();
    }
};
