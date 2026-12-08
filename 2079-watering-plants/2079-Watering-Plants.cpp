class Solution {
public:
    int wateringPlants(vector<int>& plants, int capacity) {
        int ans = 0;
        int n = plants.size();
        int x = capacity;

        for(int i = 0 ; i < n ; i++){
            if(x >= plants[i]){
                x -= plants[i];
                ans++;
            }
            else{
                x = capacity;
                x -= plants[i];
                ans += i + 1 + i;
            }
        }

        return ans;
    }
};