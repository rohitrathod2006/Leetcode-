
class Solution {
public:
    vector<string> below20 = {
        "", "One", "Two", "Three", "Four", "Five",
        "Six", "Seven", "Eight", "Nine", "Ten",
        "Eleven", "Twelve", "Thirteen", "Fourteen",
        "Fifteen", "Sixteen", "Seventeen", "Eighteen",
        "Nineteen"
    };

    vector<string> tens = {
        "", "", "Twenty", "Thirty", "Forty",
        "Fifty", "Sixty", "Seventy", "Eighty", "Ninety"
    };

    vector<string> scale = {
        "", "Thousand", "Million", "Billion"
    };

    string convert(int num) {
        string s;

        if (num >= 100) {
            s += below20[num / 100] + " Hundred ";
            num %= 100;
        }

        if (num >= 20) {
            s += tens[num / 10] + " ";
            num %= 10;
        }

        if (num > 0) {
            s += below20[num] + " ";
        }
        return s;
    }

    string numberToWords(int num) {
        if (num == 0)
            return "Zero";

        stack<string> st;
        int i = 0;

        while (num > 0) {
            int chunk = num % 1000;

            if (chunk != 0) {
                string part = convert(chunk);

                if (scale[i] != "")
                    part += scale[i] + " ";

                st.push(part);
            }

            num /= 1000;
            i++;
        }

        string result;

        while (!st.empty()) {
            result += st.top();
            st.pop();
        }

        if (!result.empty())
            result.pop_back();

        return result;
    }
};
