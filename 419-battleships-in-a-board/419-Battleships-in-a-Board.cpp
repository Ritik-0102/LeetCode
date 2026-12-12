class Solution {
public:
    int countBattleships(vector<vector<char>>& board) {
        int n = board.size();
        int m = board[0].size();

        int ans = 0;

        for(int i = 0 ; i < n ; i++){
            for(int j = 0 ; j < m ; j++){
                if(board[i][j] == 'X'){
                    ans++;

                    int x = i+1;
                    while(x < n && board[x][j] == 'X'){
                        board[x][j] = ' ';
                        x++;
                    }

                    int y = j+1;
                    while(y < m && board[i][y] == 'X'){
                        board[i][y] = ' ';
                        y++;
                    }
                }
            }
        }

        return ans;
    }
};