#include <vector>

using namespace std;

class Solution {
public:
    void duplicateZeros(vector<int>& arr) {
        int n = arr.size();
        int zeros = 0;
        int i = 0;
        
        // Pass 1: Count zeros that will be duplicated within bounds
        while (i + zeros < n) {
            if (arr[i] == 0) {
                // Edge case: zero lands on the exact last index, cannot be duplicated
                if (i + zeros == n - 1) {
                    arr[n - 1] = 0;
                    --n;
                    break;
                }
                ++zeros;
            }
            ++i;
        }
        
        // Pass 2: Copy elements backward from right to left
        int read = i - 1;
        int write = read + zeros;
        
        while (read >= 0) {
            if (arr[read] == 0) {
                arr[write--] = 0;
                arr[write--] = 0;
            } else {
                arr[write--] = arr[read];
            }
            --read;
        }
    }
};