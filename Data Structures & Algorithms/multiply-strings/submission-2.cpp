class Solution {
public:
    string multiply(string num1, string num2) {
        if ((num1.size() == 1 && num1[0] == '0') || (num2.size() == 1 && num2[0] == '0')) {
            return "0";
        }
        
        if (num1.size() < num2.size()) {
            swap(num1, num2);
        }

        string ret = "0";
        for (int i = num1.size() - 1; i >= 0; i--) {
            int digit1 = num1[i] - '0';
            string temp;
            int carry = 0;
            for (int j = num2.size() - 1; j >= 0; j--) {
                int digit2 = num2[j] - '0';
                int num = digit1 * digit2 + carry;
                carry = num >= 10 ? num / 10 : 0;
                num %= 10;
                temp.push_back(num + '0');
            }
           
            if (carry > 0) {
                temp.push_back(carry + '0');
            }
            reverse(temp.begin(), temp.end());
            int k = num1.size() - 1 - i;
            while (k > 0) {
                temp.push_back('0');
                k--;
            }
            ret = addTwoStr(ret, temp);
        }

        return ret;
    }
private:
    string addTwoStr(string num1, string num2) {
        if (num1.size() > num2.size()) {
            swap(num1, num2);
        }

        int carry = 0;
        int j = num2.size() - 1;
        string ret;
        for (int i = num1.size() - 1; i >= 0; i--, j--) {
            int num = (num1[i] - '0') + (num2[j] - '0') + carry;
            carry = num >= 10 ? num / 10 : 0;
            num %= 10;
            ret.push_back(num + '0');
        }

        while (j >= 0) {
            int num = num2[j] - '0' + carry;
            carry = num >= 10 ? num / 10 : 0;
            num %= 10;
            ret.push_back(num + '0');
            j--;
        }

        if (carry > 0) {
            ret.push_back(carry + '0');
        }
        reverse(ret.begin(), ret.end());
        return ret;
    }
};
