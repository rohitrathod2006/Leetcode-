
class Solution {
public:
    bool isValid(string s) {
        while (true) {
            int n = s.size();

            size_t pos = s.find("()");
            if (pos != string::npos) {
                s.erase(pos, 2);
                continue;
            }

            pos = s.find("{}");
            if (pos != string::npos) {
                s.erase(pos, 2);
                continue;
            }

            pos = s.find("[]");
            if (pos != string::npos) {
                s.erase(pos, 2);
                continue;
            }
            break;
        }
        return s.empty();
    }
};
