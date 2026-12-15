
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

    string convert(int num) {
        if (num == 0)
            return "";

        if (num < 20)
            return below20[num] + " ";

        if (num < 100)
            return tens[num / 10] + " " + convert(num % 10);

        return below20[num / 100] + " Hundred " +
               convert(num % 100);
    }

    string numberToWords(int num) {
        if (num == 0)
            return "Zero";

        vector<string> scale = {
            "", "Thousand", "Million", "Billion"
        };

        string result = "";
        int i = 0;

        while (num > 0) {
            int chunk = num % 1000;

            if (chunk != 0) {
                result = convert(chunk) + scale[i] + " " + result;
            }
            num /= 1000;
            i++;
        }
        while (!result.empty() && result.back() == ' ')
            result.pop_back();

        return result;
    }
};
