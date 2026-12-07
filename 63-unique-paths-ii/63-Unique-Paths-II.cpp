class Solution {
public:
    int dp[101][101];

    int helper(vector<vector<int>>& grid,int i,int j,int n,int m){
        if(i == n || j == m || grid[i][j] == 1){
            return dp[i][j] = 0;
        }
        
        if(i == n-1 && j == m-1){
            return dp[i][j] = 1;
        }


        if(dp[i][j] != -1){
            return dp[i][j];
        }

        return dp[i][j] = helper(grid,i+1,j,n,m) + helper(grid,i,j+1,n,m);
    }

    int uniquePathsWithObstacles(vector<vector<int>>& obstacleGrid) {
        int n = obstacleGrid.size();
        int m = obstacleGrid[0].size();
        
        memset(dp,-1,sizeof(dp));

        return helper(obstacleGrid,0,0,n,m);
    }
};