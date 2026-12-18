class CountSquares {
public:
    CountSquares() {
        
    }
    
    void add(vector<int> point) {
        pointCounter[point[0]][point[1]]++;
    }
    
    int count(vector<int> point) {
        int x = point[0];
        int y = point[1];
        
        //cout << "x=" << x << " y=" << y << endl;
        int ret = 0;
        for (const auto & [tx, umap] : pointCounter) {
            for (const auto & [ty, cnt1] : umap) {
                if (x - tx != 0 && abs(x - tx) == abs(y - ty)) { // has diagnoal point
                    //cout << "tx=" << tx << " ty=" << ty << endl;
                    if (pointCounter.contains(tx) && pointCounter[tx].contains(y) && 
                            pointCounter.contains(x) && pointCounter[x].contains(ty)) {
                        int cnt2 = pointCounter[tx][y]; // y is same
                        int cnt3 = pointCounter[x][ty]; // x is same
                        //cout << "cnt1=" << cnt1 << " cnt2=" << cnt2 << " cnt3=" << cnt3 << endl;
                        ret += cnt1 * cnt2 * cnt3;
                    }
                }
            }
        }
        return ret;
    }

private:
    unordered_map<int, unordered_map<int, int>> pointCounter; // pointCounter[x][y] is count of the (x,y)
};
