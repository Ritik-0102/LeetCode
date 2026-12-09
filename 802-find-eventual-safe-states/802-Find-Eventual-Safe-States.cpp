class Solution {
public:
    bool isSafe(int node, const vector<vector<int>>& graph, vector<int>& state) {
        if (state[node] != 0) {
            return state[node] == 2;
        }

        state[node] = 1; // Visiting
        for (int neighbor : graph[node]) {
            if (!isSafe(neighbor, graph, state)) {
                return false;
            }
        }

        state[node] = 2; // Safe
        return true;
    }

    vector<int> eventualSafeNodes(vector<vector<int>>& graph) {
        int n = graph.size();
        vector<int> state(n, 0); // 0: unvisited, 1: visiting/unsafe, 2: safe
        vector<int> result;

        for (int i = 0; i < n; ++i) {
            if (isSafe(i, graph, state)) {
                result.push_back(i);
            }
        }
        return result;
    }
};