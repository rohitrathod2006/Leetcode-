
class Solution {
public:
    int i = 0;
    string s;

    void skipSpaces() {
        while (i < s.size() && s[i] == ' ') {
            i++;
        }
    }

    long long parseNumber() {
        skipSpaces();

        long long num = 0;

        while (i < s.size() && isdigit(s[i])) {
            num = num * 10 + (s[i] - '0');
            i++;
        }

        return num;
    }

    long long parseTerm() {
        long long num = parseNumber();

        while (true) {
            skipSpaces();

            if (i >= s.size() ||
                (s[i] != '*' && s[i] != '/')) {
                break;
            }

            char op = s[i++];
            long long nextNum = parseNumber();

            if (op == '*') {
                num *= nextNum;
            }
            else {
                num /= nextNum;
            }
        }
        return num;
    }

    long long parseExpression() {
        long long result = parseTerm();

        while (true) {
            skipSpaces();

            if (i >= s.size() ||
                (s[i] != '+' && s[i] != '-')) {
                break;
            }

            char op = s[i++];
            long long nextNum = parseTerm();

            if (op == '+') {
                result += nextNum;
            }
            else {
                result -= nextNum;
            }
        }
        return result;
    }

    int calculate(string str) {
        s = str;
        i = 0;

        return (int)parseExpression();
    }
};
