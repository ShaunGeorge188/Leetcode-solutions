class Solution {
public:
    int waysToReachTarget(int target, vector<vector<int>>& types) {
        const int MOD = 1e9 + 7;
        vector<int> dp(target + 1, 0);
        dp[0] = 1;

        for (auto& type : types) {
            int cnt = type[0], marks = type[1];
            for (int j = target; j >= 0; j--) {          // go DOWNWARD
                for (int t = 1; t <= cnt && t * marks <= j; t++) {
                    dp[j] = (dp[j] + dp[j - t * marks]) % MOD;
                }
            }
        }
        return dp[target];
    }
};