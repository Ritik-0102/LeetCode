class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> freq;

        // Frequency of each number
        for(int i:nums){
            freq[i]++;
        }

        int n = nums.size();
        vector<vector<int>> buckets(n + 1);

        // buckets[i] stores all numbers that appear i times
        for(auto& p:freq){
            buckets[p.second].push_back(p.first);
        }

        vector<int> ans;
        
        // Traverse from highest possible frequency down to 1
        for(int i = n ; i >= 1 && ans.size() < k ; i--){
            for(int x:buckets[i]){
                ans.push_back(x);
                if(ans.size() == k){
                    break;
                }
            }
        }

        return ans;
    }
};