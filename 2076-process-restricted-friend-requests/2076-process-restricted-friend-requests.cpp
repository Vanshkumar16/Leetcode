class Solution {
public:
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        vector<bool> ans;
        vector<vector<int>> adj(n);
        ans.reserve(requests.size());

        auto getcomponent = [&](int start) {
            vector<int> vis(n, 0);
            queue<int> q;
            vis[start] = 1;
            q.push(start);
            while (!q.empty()) {
                int cur = q.front();
                q.pop();
                for (int nxt : adj[cur]) {
                    if (!vis[nxt]) {
                        vis[nxt] = 1;
                        q.push(nxt);
                    }
                }
            }
            return vis;
        };

        for (auto& req : requests) {
            int u = req[0], v = req[1];
            vector<int> comp = getcomponent(u);
            if (comp[v]) {
                ans.push_back(true);
                continue;
            }
            vector<int> compV = getcomponent(v);
            bool ok = true;
            for (auto& r : restrictions) {
                int x = r[0], y = r[1];
                if ((comp[x] && compV[y]) || (comp[y] && compV[x])) {
                    ok = false;
                    break;
                }
            }
            ans.push_back(ok);
            if (ok) {
                adj[u].push_back(v);
                adj[v].push_back(u);
            }
        }

        return ans;
    }
};