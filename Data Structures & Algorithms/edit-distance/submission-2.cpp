class Solution {
public:
    int minDistance(string word1, string word2) {
        distMem.resize(word1.size(), vector<int>(word2.size(), INT_MAX));
        return minDistInternal(word1, word2, 0, 0);
    }
private:
    int minDistInternal(const string& word1, const string& word2, int i, int j) {
        int m = word1.size();
        int n = word2.size();
        if (i == m || j == n) {
            return (m - i) + (n - j);
        }

        if (word1[i] == word2[j]) {
            return minDistInternal(word1, word2, i + 1, j + 1);
        }

        if (distMem[i][j] != INT_MAX) {
            return distMem[i][j];
        }

        int minDist = INT_MAX;
        minDist = min(minDist, 1 + minDistInternal(word1, word2, i + 1, j));
        minDist = min(minDist, 1 + minDistInternal(word1, word2, i, j + 1));
        minDist = min(minDist, 1 + minDistInternal(word1, word2, i + 1, j + 1));
        distMem[i][j] = minDist;
        return minDist;
    }
    vector<vector<int>> distMem;
};
