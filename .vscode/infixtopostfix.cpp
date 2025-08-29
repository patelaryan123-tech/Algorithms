#include<iostream>
#include<stack>
#include<vector>
using namespace std;
class infixToPostfix{
    stack<char> s;
    vector<string> v;
    int precedence(char c) {
        if (c == '+' || c == '-') return 1;
        if (c == '*' || c == '/') return 2;
        if (c == '^') return 3;
        return 0;
    }

    bool isOperator(char c) {
        return c == '+' || c == '-' || c == '*' || c == '/' || c == '^';
    }
    bool isOperand(char c) {
        return (c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z') || (c >= '0' && c <= '9');
    }
public:
    vector<string> convertToPostfix(const string& infix) {
        for (char c : infix) {
            if (isOperand(c)) {
                v.push_back(string(1, c));
            } else if (c == '(') {
                s.push(c);
            } else if (c == ')') {
                while (!s.empty() && s.top() != '(') {
                    v.push_back(string(1, s.top()));
                    s.pop();
                }
                s.pop(); // Pop the '('
            } else if (isOperator(c)) {
                while (!s.empty() && precedence(s.top()) >= precedence(c)) {
                    v.push_back(string(1, s.top()));
                    s.pop();
                }
                s.push(c);
            }
        }

        while (!s.empty()) {
            v.push_back(string(1, s.top()));
            s.pop();
        }

        return v;
    }
    
};
int main(){
    
}
