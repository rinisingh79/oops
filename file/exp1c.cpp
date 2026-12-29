
#include <iostream>
#include <stack>
using namespace std;

class Postfix {
public:
    void evaluate(string exp) {
        stack<int> s;

        for (char ch : exp) {
            if (isdigit(ch)) {
                s.push(ch - '0');
            }
            else {
                int b = s.top();
                s.pop();

                int a = s.top();
                s.pop();

                if (ch == '+')
                    s.push(a + b);
                else if (ch == '-')
                    s.push(a - b);
                else if (ch == '*')
                    s.push(a * b);
                else if (ch == '/')
                    s.push(a / b);
            }
        }

        cout << "Result: " << s.top();
    }
};

int main() {
    Postfix p;
    string exp;

    cout << "Enter postfix expression: ";
    cin >> exp;

    p.evaluate(exp);

    return 0;
}
