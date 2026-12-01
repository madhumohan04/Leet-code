#include <vector>

using namespace std;

class Solution {
public:
    bool checkStraightLine(vector<vector<int>>& coordinates) {
        int n = coordinates.size();
        if (n <= 2) {
            return true;
        }
        
        int x0 = coordinates[0][0], y0 = coordinates[0][1];
        int dx = coordinates[1][0] - x0;
        int dy = coordinates[1][1] - y0;
        
        for (int i = 2; i < n; ++i) {
            int currDx = coordinates[i][0] - x0;
            int currDy = coordinates[i][1] - y0;
            
            if (dy * currDx != currDy * dx) {
                return false;
            }
        }
        
        return true;
    }
};