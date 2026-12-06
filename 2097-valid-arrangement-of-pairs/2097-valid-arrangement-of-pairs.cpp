class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        unordered_map<int, vector<int>> adj;
        unordered_map<int, int> deg;          // out - in

        for (auto& p : pairs) {
            adj[p[0]].push_back(p[1]);
            deg[p[0]]++;
            deg[p[1]]--;
        }

        int start = pairs[0][0];              // circuit case: any node works
        for (auto& [node, d] : deg) {
            if (d == 1) { start = node; break; }
        }

        vector<int> path;
        stack<int> st;
        st.push(start);

        while (!st.empty()) {
            int u = st.top();
            if (!adj[u].empty()) {
                int v = adj[u].back();        // take an unused edge u -> v
                adj[u].pop_back();            // mark it used
                st.push(v);
            } else {
                path.push_back(u);            // stuck, so u is next in the reversed path
                st.pop();
            }
        }

        reverse(path.begin(), path.end());

        vector<vector<int>> res;
        for (int i = 0; i + 1 < (int)path.size(); i++)
            res.push_back({path[i], path[i + 1]});
        return res;
    }
};