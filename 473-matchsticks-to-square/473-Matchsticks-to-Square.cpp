class Solution {
public:
    bool helper(vector<int>& arr,int idx,vector<int>& buckets,int target){
        if(idx == arr.size()){
            return true;
        }

        int num = arr[idx];

        if(num > target){
            return false;
        }

        for(int i = 0 ; i < buckets.size() ; i++){
            // Skip if adding num exceeds target
            if(buckets[i] + num > target){
                continue;
            }

            // Skip Duplicates :- skip if previous bucket has the same sum
            if(i > 0 && buckets[i] == buckets[i-1]){
                continue;
            }

            buckets[i] += num;
            if(helper(arr,idx + 1,buckets,target)){
                return true;
            }
            buckets[i] -= num;   // BackTrack

            // If num failed in an empty bucket, it will fail in all remaining empty buckets
            if (buckets[i] == 0) {
                break;
            }
        }

        return false;
    }

    bool makesquare(vector<int>& matchsticks) {
        int sum = 0;

        for(int i:matchsticks){
            sum += i;
        }

        if(sum % 4 != 0){
            return false;
        }

        int target = sum / 4;
        sort(matchsticks.begin(), matchsticks.end(), greater<int>());

        if(matchsticks[0] > target){
            return false;
        }

        vector<int> buckets(4,0);

        return helper(matchsticks,0,buckets,target);
    }
};