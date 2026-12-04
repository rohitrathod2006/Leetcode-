
class Solution {
public:
    struct ArrayHash {
        size_t operator()(const array<int, 26>& a) const {
            size_t h = 0;

            for (int x : a) {
                h = h * 31 + x;
            }

            return h;
        }
    };

    vector<vector<string>> groupAnagrams(vector<string>& strs) {

        unordered_map<array<int, 26>,
                       vector<string>,
                       ArrayHash> mp;

        for (string s : strs) {

            array<int, 26> count = {};

            for (char c : s) {
                count[c - 'a']++;
            }

            mp[count].push_back(s);
        }

        vector<vector<string>> ans;

        for (auto &it : mp) {
            ans.push_back(it.second);
        }
        return ans;
    }
};
