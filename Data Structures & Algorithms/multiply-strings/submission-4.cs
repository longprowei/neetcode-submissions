public class Solution {
    public string Multiply(string num1, string num2) {
        if (num1 == "0" || num2 == "0") {
            return "0";
        }

        int m = num1.Length;
        int n = num2.Length;
        List<int> resultNums = new List<int>(new int[m + n]);
        num1 = new string(num1.Reverse().ToArray());
        num2 = new string(num2.Reverse().ToArray());

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                int digit = (num1[i] - '0') * (num2[j] - '0');
                resultNums[i + j] += digit;
                resultNums[i + j + 1] += resultNums[i + j] / 10;
                resultNums[i + j] %= 10;
            }
        }

        while (resultNums[^1] == 0) {
            resultNums.RemoveAt(resultNums.Count - 1);
        }
        char[] chars = new char[resultNums.Count];
        for (int i = resultNums.Count - 1; i >= 0; i--) {
            chars[resultNums.Count - 1 - i] = (char)('0' + resultNums[i]);
        }
        return new string(chars);
    }
}
