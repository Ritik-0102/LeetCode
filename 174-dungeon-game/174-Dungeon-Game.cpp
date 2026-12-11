class Solution {
public:
    int helper(vector<vector<int>>& dungeon,vector<vector<int>>& dp,int& n,int& m,int i,int j){
        if(i >= n || j >= m){
            return INT_MAX;
        }

        if(i == n-1 && j == m-1){
            // Atleast 1 health is required at each step
            return max(1 , 1 - dungeon[i][j]);
        }

        if(dp[i][j] != -1){
            return dp[i][j];
        }

        int down = helper(dungeon, dp, n, m, i + 1, j);
        int right = helper(dungeon, dp, n, m, i, j + 1);
        int nextNeed = min(down, right);

        return dp[i][j] = max(1, nextNeed - dungeon[i][j]);
    }

    int calculateMinimumHP(vector<vector<int>>& dungeon) {
        int n = dungeon.size();
        int m = dungeon[0].size();

        vector<vector<int>> dp(n,vector<int>(m,-1));

        return helper(dungeon,dp,n,m,0,0);
    }
};