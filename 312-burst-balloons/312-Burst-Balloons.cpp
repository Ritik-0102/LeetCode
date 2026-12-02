class Solution {
public:
    int helper(vector<int>& nums,int i,int j,vector<vector<int>>& dp){
        if(i > j){
            return 0;
        }

        if(dp[i][j] != -1){
            return dp[i][j];
        }

        int ans = INT_MIN;

        for(int idx = i ; idx <= j ; idx++){
            int cost = (nums[i-1] * nums[idx] * nums[j + 1]) 
                        + helper(nums, i , idx - 1,dp) 
                        + helper(nums , idx + 1, j, dp);
                        
            ans = max(ans,cost); 
        }

        return dp[i][j] = ans;
    }

    int maxCoins(vector<int>& nums) {
        int n = nums.size();

        nums.insert(nums.begin(),1);
        nums.push_back(1);

        vector<vector<int>> dp(n+1,vector<int>(n+1,-1));
        
        return helper(nums,1,n,dp);
    }
};