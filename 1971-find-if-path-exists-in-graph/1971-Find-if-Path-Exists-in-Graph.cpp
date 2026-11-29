class Solution {
public:
    bool helper(vector<vector<int>>& adj,vector<bool>& vis,int src,int dest){
        if(src == dest){
            return true;
        }

        for(int v:adj[src]){
            if(!vis[v]){
                vis[v] = true;
                if(helper(adj,vis,v,dest)){
                    return true;
                }
            }
        }

        return false;
    }

    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
        vector<vector<int>> adj(n);
        vector<bool> vis(n,false);

        for(const auto& p:edges){
            adj[p[0]].push_back(p[1]);
            adj[p[1]].push_back(p[0]);
        }

        vis[source] = true;
        return helper(adj,vis,source,destination);
    }
};