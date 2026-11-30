class Solution {
public:
    bool canCross(vector<int>& stones) {
    unordered_map<int, unordered_set<int>> dp;
    for (int s : stones) dp[s] = {};
    dp[0].insert(0);                       // "arrived" with jump 0, so the next jump is 1

    for (int s : stones) {
        for (int k : dp[s]) {
            for (int step = k - 1; step <= k + 1; step++) {
                if (step > 0 && dp.count(s + step))
                    dp[s + step].insert(step);   // stone s+step is reachable with this jump
            }
        }
    }
    return !dp[stones.back()].empty();
}
};