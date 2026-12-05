class Solution {
public:
    bool helper(vector<int>& nums,int idx,vector<int>& buckets,int target){
        if(idx == nums.size()){
            return true;
        }

        int num = nums[idx];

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
            if(helper(nums,idx + 1,buckets,target)){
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

    bool canPartitionKSubsets(vector<int>& nums, int k) {
        int sum = 0;

        for(int i:nums){
            sum += i;
        }

        if(sum % k != 0){
            return false;
        }

        int target = sum / k;
        sort(nums.begin(), nums.end(), greater<int>());

        if(nums[0] > target){
            return false;
        }

        vector<int> buckets(k,0);

        return helper(nums,0,buckets,target);
    }
};