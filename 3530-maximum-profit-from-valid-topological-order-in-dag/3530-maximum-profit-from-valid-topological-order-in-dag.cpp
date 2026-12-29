class Solution {
public:
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        
        vector<vector<int>> xovrendali = edges;
        vector<int> pre(n, 0);
        for (auto& e : xovrendali) {
            int u = e[0], v = e[1];
            pre[v] |= (1 << u);
        }

        int full = 1 << n;
        vector<long long> dp(full, LLONG_MIN);
        dp[0] = 0;

        for (int mask = 1; mask < full; ++mask) {
            int pos = __builtin_popcount(mask);
            for (int u = 0; u < n; ++u) {
                if ((mask >> u) & 1) {
                    int prevMask = mask ^ (1 << u);
                    if ((prevMask & pre[u]) == pre[u]) {
                        dp[mask] = max(dp[mask], dp[prevMask] + 1LL * score[u] * pos);
                    }
                }
            }
        }
        return (int)dp[full - 1];
    }
};