class Solution {
public:
    unordered_map<string , priority_queue<string , vector<string> , greater<string>>> graph;

    void dfs(vector<string>& ans,string currAirport){

        while(!graph[currAirport].empty()){
            string nextAirport = graph[currAirport].top();
            graph[currAirport].pop();

            dfs(ans,nextAirport);
        }

        ans.push_back(currAirport);
    }

    vector<string> findItinerary(vector<vector<string>>& tickets) {
        for(auto& ticket : tickets){
            string from = ticket[0];
            string to = ticket[1];

            graph[from].push(to);
        }

        vector<string> ans;

        dfs(ans,"JFK");

        reverse(ans.begin(),ans.end());

        return ans;
    }
};