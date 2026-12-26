class Solution {
    //Memoization
    int DelCol[3] = {-1, 0, 1};
public:
    int GoDown(vector<vector<int>>& matrix, int row, int col, vector<vector<int>>& dp) {
        int n = matrix.size();
        int m = matrix[0].size();

        if (row == n - 1) {
            return matrix[row][col];
        }

        if (dp[row][col] != INT_MAX) {
            return dp[row][col];
        }

        int Res = INT_MAX;
        for (int i = 0; i < 3; i++) {
            int rw = row + 1;
            int cl = col + DelCol[i];

            if (rw >= 0 && rw < n && cl >= 0 && cl < m) {
                Res = min(Res, GoDown(matrix, rw, cl, dp));
            }
        }

        return dp[row][col] = matrix[row][col] + Res;
    }

    int minFallingPathSum(vector<vector<int>>& matrix) {
        int n = matrix.size();
        int m = matrix[0].size();

        vector<vector<int>> dp(n, vector<int>(m, INT_MAX));
        int Res = INT_MAX;

        for (int i = 0; i < m; i++) {
            Res = min(Res, GoDown(matrix, 0, i, dp));
        }

        return Res;
    }
};