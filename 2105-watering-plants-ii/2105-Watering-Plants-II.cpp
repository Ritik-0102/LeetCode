class Solution {
public:
    int minimumRefill(vector<int>& plants, int capacityA, int capacityB) {
        int n = plants.size();
        int ans = 0;

        int i = 0;
        int j = n-1;

        int a = capacityA;
        int b = capacityB;
        
        while(i < j){
            if(plants[i] <= a){
                a -= plants[i];
                i++;
            }
            else{
                a = capacityA;
                ans++;
                a -= plants[i];
                i++;
            }
            if(plants[j] <= b){
                b -= plants[j];
                j--;
            }
            else{
                b = capacityB;
                ans++;
                b -= plants[j];
                j--;
            }
        }

        if(i == j){
            if(b > a && b < plants[i]){
                ans++;
            }
            if(a > b && a < plants[i]){
                ans++;
            }
        }

        return ans;
    }
};