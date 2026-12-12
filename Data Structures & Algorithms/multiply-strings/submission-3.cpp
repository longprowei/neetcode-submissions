class Solution {
public:
    string multiply(string num1, string num2) {
        if (num1 == "0" || num2 == "0") {
            return "0";
        }

        vector<int> resultNums(num1.size() + num2.size());
        reverse(num1.begin(), num1.end());
        reverse(num2.begin(), num2.end());
        for (int i = 0; i < num1.size(); i++) {
            for (int j = 0; j < num2.size(); j++) {
                int digit = (num1[i] - '0') * (num2[j] - '0');
                resultNums[i + j] += digit;
                resultNums[i + j + 1] += resultNums[i + j] / 10;
                resultNums[i + j] %= 10;
            }
        }

        while (resultNums.back() == 0) {
            resultNums.pop_back();
        }
        string ret(resultNums.size(), '0');
        for (int i = resultNums.size() - 1; i >= 0; i--) {
            ret[resultNums.size() - i - 1] = '0' + resultNums[i];
        }
        return ret;
    }
};
