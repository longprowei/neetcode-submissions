class Solution:
    def mergeTriplets(self, triplets: List[List[int]], target: List[int]) -> bool:
        x = y = z = False
        tx, ty, tz = target
        for a, b, c in triplets:
            if a > tx or b > ty or c > tz:
                continue
                
            x = x or a == tx
            y = y or b == ty
            z = z or c == tz
            if x and y and z:
                return True

        return False