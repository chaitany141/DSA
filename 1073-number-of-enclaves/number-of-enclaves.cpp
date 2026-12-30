class Solution {
public:

    void dfs(int i, int j, vector<vector<int>>& grid, vector<vector<int>>& vis){
        int m = grid.size();
        int n = grid[0].size();

        vis[i][j] = 1;

        int dRow[] = {1, 0, -1, 0};
        int dCol[] = {0, 1, 0, -1};

        for(int k = 0; k < 4; k++){
            int nrow = i + dRow[k];
            int ncol = j + dCol[k];

            if(nrow < m && nrow >= 0 && ncol < n && ncol >= 0){
                if(grid[nrow][ncol] && !vis[nrow][ncol] ){

                    dfs(nrow, ncol, grid, vis);
                }
            }
        }

    }

    int numEnclaves(vector<vector<int>>& board) {
        int m = board.size();
        int n = board[0].size();

        vector<vector<int>> vis(m, vector<int>(n, 0));
        
        for(int j = 0; j < n; j++){
            if(board[0][j] == 1)
                dfs(0, j, board, vis);
        }

        for(int j = 0; j < n; j++){
            if(board[m-1][j] == 1)
                dfs(m-1, j, board, vis);
        }

        for(int i = 0; i < m; i++){
            if(board[i][0] == 1)
                dfs(i, 0, board, vis);
        }

        for(int i = 0; i < m; i++){
            if(board[i][n-1] == 1)
                dfs(i, n-1, board, vis);
        }

        int cnt = 0;

        for(int i=0; i<m; i++){
            for(int j=0; j<n; j++){
                if(board[i][j] == 1 && !vis[i][j]) cnt++;
            }
        }
        return cnt;
        
    }
};