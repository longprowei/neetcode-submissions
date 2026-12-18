class CountSquares:

    def __init__(self):
        self.pointCounter = {}

    def add(self, point: List[int]) -> None:
        x, y = point
        self.pointCounter[(x, y)] = self.pointCounter.get((x, y), 0) + 1
        
    def count(self, point: List[int]) -> int:
        x, y = point
        ret = 0
        for(px, py), cnt1 in self.pointCounter.items():
            if x == px or y == py or abs(x - px) != abs(y - py):
                continue
            
            cnt2 = self.pointCounter.get((x, py), 0);
            cnt3 = self.pointCounter.get((px, y), 0);
            ret += cnt1 * cnt2 * cnt3

        return ret
        
