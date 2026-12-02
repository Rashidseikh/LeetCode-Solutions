class Solution {
public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = static_cast<int>(s.length());
        vector<vector<int>> adj(n);
        for (const auto& it : pairs) {
            adj[it[0]].push_back(it[1]);
            adj[it[1]].push_back(it[0]);
        }

        vector<int> vis(n, 0);
        string ans(n, ' ');

        for (int start = 0; start < n; start++) {
            if (vis[start]) {
                continue;
            }

            priority_queue<int, vector<int>, greater<int>> pq;
            vector<int> index;
            string charac;

            vis[start] = 1;
            pq.push(start);

            while (!pq.empty()) {
                int node = pq.top();
                pq.pop();

                index.push_back(node);
                charac.push_back(s[node]);

                for (int nxt : adj[node]) {
                    if (!vis[nxt]) {
                        vis[nxt] = 1;
                        pq.push(nxt);
                    }
                }
            }

            sort(index.begin(), index.end());
            sort(charac.begin(), charac.end());

            for (size_t k = 0; k < index.size(); k++) {
                ans[index[k]] = charac[k];
            }
        }

        return ans;
    }
};