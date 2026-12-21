class Solution {
public:
    bool isDAG(int node, vector<vector<int>>& graph, vector<bool>& vis,
               vector<bool>& recPath) {
        vis[node] = true;
        recPath[node] = true;

        for (int i = 0; i < graph.size(); i++) {
            int v = graph[i][0];
            int u = graph[i][1];

            if (u == node) {
                if (!vis[v]) {
                    if (isDAG(v, graph, vis, recPath)) {
                        return true;
                    }
                } else if (recPath[v]) {
                    return true;
                }
            }
        }
        recPath[node] = false;
        return false;
    }
    bool canFinish(int n, vector<vector<int>>& graph) {
        vector<bool> vis(n, false);
        vector<bool> recPath(n, false);

        for (int i = 0; i < n; i++) {
            if (!vis[i]) {
                if (isDAG(i, graph, vis, recPath)) {
                    return false;
                }
            }
        }

        return true;
    }
};