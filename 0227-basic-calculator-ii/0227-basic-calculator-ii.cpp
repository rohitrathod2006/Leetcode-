
class Solution {
public:
    int calculate(string s) {

        vector<long long> nums;
        vector<char> ops;
        long long num = 0;

        for (int i = 0; i < s.size(); i++) {

            char ch = s[i];

            if (isdigit(ch)) {
                num = num * 10 + (ch - '0');
            }

            else if (ch == '+' || ch == '-' ||
                     ch == '*' || ch == '/') {

                nums.push_back(num);
                ops.push_back(ch);

                num = 0;
            }
        }

        nums.push_back(num);
        vector<long long> terms;
        vector<char> lowOps;

        terms.push_back(nums[0]);

        for (int i = 0; i < ops.size(); i++) {

            char op = ops[i];

            if (op == '*') {
                terms.back() *= nums[i + 1];
            }

            else if (op == '/') {
                terms.back() /= nums[i + 1];
            }

            else {
                lowOps.push_back(op);
                terms.push_back(nums[i + 1]);
            }
        }
        long long ans = terms[0];

        for (int i = 0; i < lowOps.size(); i++) {

            if (lowOps[i] == '+') {
                ans += terms[i + 1];
            }

            else {
                ans -= terms[i + 1];
            }
        }
        return (int)ans;
    }
};
