class Solution {
public:
    int liveneighbourCount(vector<vector<int>>& board,int i,int j){
        int live = 0;
        int n = board.size();
        int m = board[0].size();

        for (int r = i - 1; r <= i + 1; r++) {
            for (int c = j - 1; c <= j + 1; c++) {
                if (r == i && c == j) continue;
                if (r >= 0 && r < n && c >= 0 && c < m) {
                    if (board[r][c] == 1 || board[r][c] == 2) {
                        live++;
                    }
                }
            }
        }

        return live;
    }

    void gameOfLife(vector<vector<int>>& board) {
        int n = board.size();
        int m = board[0].size();

        for(int i = 0 ; i < n ; i++){
            for(int j = 0 ; j < m ; j++){
                
                int live = liveneighbourCount(board,i,j);
                
                // Rule 1:
                if(board[i][j] == 1 && live < 2){
                    board[i][j] = 2; // Was live, now dead
                }
                // Rule 2:
                if(board[i][j] == 1 && (live == 2 || live == 3)){
                    continue;
                }
                // Rule 3:
                if(board[i][j] == 1 && live > 3){
                    board[i][j] = 2; // Was live, now dead
                }
                // Rule 4:
                if(board[i][j] == 0 && live == 3){
                    board[i][j] = -1; // Was dead, now live
                }
            }
        }

        for(int i = 0 ; i < n ; i++){
            for(int j = 0 ; j < m ; j++){
                if(board[i][j] == -1){
                    board[i][j] = 1;
                }
                if(board[i][j] == 2){
                    board[i][j] = 0;
                }
            }
        }
    }
};