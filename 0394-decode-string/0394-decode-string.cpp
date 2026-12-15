
class Solution {
public:
    string decodeString(string s) {
        while (s.find(']') != string::npos) {

            int end = s.find(']');
            int start = end;

            while (s[start] != '[') {
                start--;
            }

            string sub = s.substr(start + 1,
                                  end - start - 1);

            int j = start - 1;
            int k = 0;
            int power = 1;

            while (j >= 0 && isdigit(s[j])) {
                k += (s[j] - '0') * power;
                power *= 10;
                j--;
            }

            string repeated = "";

            for (int i = 0; i < k; i++) {
                repeated += sub;
            }

            s.replace(j + 1, end - j, repeated);
        }
        return s;
    }
};
