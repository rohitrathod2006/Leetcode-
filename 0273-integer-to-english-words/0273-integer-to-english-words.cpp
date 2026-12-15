
class Solution {
public:
    vector<string> below20 = {
        "", "One", "Two", "Three", "Four",
        "Five", "Six", "Seven", "Eight", "Nine",
        "Ten", "Eleven", "Twelve", "Thirteen",
        "Fourteen", "Fifteen", "Sixteen",
        "Seventeen", "Eighteen", "Nineteen"
    };

    vector<string> tens = {
        "", "", "Twenty", "Thirty", "Forty",
        "Fifty", "Sixty", "Seventy", "Eighty", "Ninety"
    };

    vector<string> scale = {
        "", "Thousand", "Million", "Billion"
    };

    string convert(int num) {
        string result;

        if (num >= 100) {
            result += below20[num / 100] + " Hundred";
            num %= 100;

            if (num > 0)
                result += " ";
        }

        if (num >= 20) {
            result += tens[num / 10];
            num %= 10;

            if (num > 0)
                result += " ";
        }

        if (num > 0) {
            result += below20[num];
        }
        return result;
    }

    string numberToWords(int num) {
        if (num == 0)
            return "Zero";

        vector<string> parts;
        int i = 0;

        while (num > 0) {
            int chunk = num % 1000;

            if (chunk != 0) {
                string part = convert(chunk);

                if (scale[i] != "") {
                    part += " " + scale[i];
                }

                parts.push_back(part);
            }

            num /= 1000;
            i++;
        }

        reverse(parts.begin(), parts.end());

        string result;

        for (int j = 0; j < parts.size(); j++) {
            if (j > 0)
                result += " ";

            result += parts[j];
        }
        return result;
    }
};
