class Solution {
public:
    bool isValid(string s) {
        stack<char> bracket;
        for (int i = 0; i < s.length(); ++i) {
            char c = s[i];
            if (s[i] == '(' || c == '{' || c == '[') {
                bracket.push(c);
            } else {
                if (bracket.empty()) {
                    return false;
                }
                if (c == ')' && bracket.top() != '(')
                    return false;
                if (c == '}' && bracket.top() != '{')
                    return false;
                if (c == ']' && bracket.top() != '[')
                    return false;
                bracket.pop();
            }
        }
        return bracket.empty();
    }
};