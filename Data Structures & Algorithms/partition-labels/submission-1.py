class Solution:
    def partitionLabels(self, s: str) -> List[int]:
        lastSeen = {}
        for i, c in enumerate(s):
            lastSeen[c] = i

        ret = []
        strLen = lastIndex = 0
        for i, c in enumerate(s):
            lastIndex = max(lastIndex, lastSeen[c])
            strLen += 1
            if i == lastIndex:
                ret.append(strLen)
                strLen = 0
        return ret