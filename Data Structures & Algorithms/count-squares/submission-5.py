from collections import Counter
class CountSquares:

    def __init__(self):
        self.point_counter = Counter()

    def add(self, point: List[int]) -> None:
        x, y = point
        self.point_counter[(x, y)] += 1
        
    def count(self, point: List[int]) -> int:
        x, y = point
        ret = 0
        for (px, py), cnt1 in self.point_counter.items():
            if x == px or y == py or abs(x - px) != abs(y - py):
                continue
            
            cnt2 = self.point_counter[(x, py)]
            cnt3 = self.point_counter[(px, y)]
            ret += cnt1 * cnt2 * cnt3

        return ret
        
