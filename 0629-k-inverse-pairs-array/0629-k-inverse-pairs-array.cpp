#include <vector>

using namespace std;

class Solution {
public:
    int kInversePairs(int n, int k) {
        constexpr int MOD = 1e9 + 7;
        vector<int> prev(k + 1, 0);
        prev[0] = 1; // 1 way to arrange 1 element with 0 inverse pairs

        for (int i = 2; i <= n; ++i) {
            vector<int> curr(k + 1, 0);
            curr[0] = 1; // Sorted order always has 0 inverse pairs

            for (int j = 1; j <= k; ++j) {
                // Sliding window recurrence:
                // curr[j] = curr[j - 1] + prev[j] - (j >= i ? prev[j - i] : 0)
                long long val = (long long)curr[j - 1] + prev[j];
                if (j >= i) {
                    val -= prev[j - i];
                }
                // Add MOD before taking modulo to prevent negative remainders
                curr[j] = (val % MOD + MOD) % MOD;
            }
            prev = move(curr);
        }

        return prev[k];
    }
};