class Solution {
public:
    int calculate(string s) {
        int i = 0;
        return solve(s, i);
    }

    int solve(string& s, int& i) {
        long result = 0;
        long num = 0;
        int sign = 1;

        while (i < s.size()) {
            char ch = s[i];

            if (isdigit(ch)) {
                num = 0;
                while (i < s.size() && isdigit(s[i])) {
                    num = num * 10 + (s[i] - '0');
                    i++;
                }
                result += sign * num;
                continue;

            } 
            else if (ch == '+') {
                sign = 1;
            }
             else if (ch == '-') {
                sign = -1;
            }
             else if (ch == '(') {
                i++;
                long val = solve(s, i);
                result += sign * val;
            }
             else if (ch == ')') {
                return result;
            }
            i++;
        }
        return result;
    }
};