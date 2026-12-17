class Solution {
public:
    vector<int> partitionLabels(string s) {
        unordered_map<char, int> lastSeen;
        for (const auto & [i, c] : views::enumerate(s)) {
            lastSeen[c] = i;
        }

        vector<int> ret;
        int subLen = 0;
        int lastIndex = 0;
        for (const auto & [i, c] : views::enumerate(s)) {
            lastIndex = max<int>(lastIndex, lastSeen[c]);
            subLen++;

            if (lastIndex == i) {
                ret.push_back(subLen);
                subLen = 0;
            }
        }
        return ret;
    }
};
