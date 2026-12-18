public class CountSquares {
    public void Add(int[] point) {
        var key = (point[0], point[1]);
        pointCounter[key] = pointCounter.GetValueOrDefault(key) + 1;
    }
    
    public int Count(int[] point) {
        int x = point[0];
        int y = point[1];

        int ret = 0;
        foreach(var ((px, py), cnt1) in pointCounter) {
            if (x == px || y == py || Math.Abs(x - px) != Math.Abs(y - py)) {
                continue;
            }

            if (pointCounter.TryGetValue((x, py), out int cnt2) && pointCounter.TryGetValue((px, y), out int cnt3)) {
                ret += cnt1 * cnt2 * cnt3;
            }
        }
        return ret;
    }

    private readonly Dictionary<(int, int), int> pointCounter = new();
}
