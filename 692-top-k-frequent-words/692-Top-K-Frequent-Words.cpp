class Solution {
public:
    vector<string> topKFrequent(vector<string>& words, int k) {
        unordered_map<string,int> freq;
        int n = words.size();

        for(string s:words){
            freq[s]++;
        }

        vector<vector<string>> buckets(n+1);
        for(auto& p : freq){
            buckets[p.second].push_back(p.first);
        }

        vector<string> ans;

        for(int i = n ; i >= 1 && ans.size() < k; i--){
            sort(buckets[i].begin(),buckets[i].end());
            for(string s : buckets[i]){
                ans.push_back(s);
                if(ans.size() == k){
                    break;
                }
            }
        }

        return ans;
    }
};