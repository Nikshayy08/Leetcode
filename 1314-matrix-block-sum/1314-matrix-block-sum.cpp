// class Solution {
// public:
//     vector<vector<int>> matrixBlockSum(vector<vector<int>>& mat, int k) {

//         int m = mat.size();
//         int n = mat[0].size();
//         vector<vector<int>> answer(m,vector<int>(n,0));

//         for(int i=0 ; i<m ; i++){
//             for(int j=0 ; j<n ; j++){

//                 int sum = 0;
//                 for(int r=i-k ; r<=i+k ; r++){
//                     for(int c=j-k ; c<=j+k ; c++){
//                         if(r>=0 && r<m && c>=0 && c<n){
//                             sum += mat[r][c];
//                         }
//                     }
//                 }
//                 answer[i][j] = sum;
//             }
//         }
//         return answer;
//     }
// };

class Solution {
public:
    vector<vector<int>> matrixBlockSum(vector<vector<int>>& mat, int k) {

        int m = mat.size();
        int n = mat[0].size();

        // Step 1: Build prefix matrix
        vector<vector<int>> prefix(m + 1, vector<int>(n + 1, 0));

        for (int i = 1; i <= m; i++) {
            for (int j = 1; j <= n; j++) {

                prefix[i][j] = mat[i-1][j-1]
                             + prefix[i-1][j]
                             + prefix[i][j-1]
                             - prefix[i-1][j-1];
            }
        }

        // Step 2: Create answer matrix
        vector<vector<int>> ans(m, vector<int>(n, 0));

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {

                // Block boundaries in original matrix
                int r1 = max(0, i - k);
                int r2 = min(m - 1, i + k);

                int c1 = max(0, j - k);
                int c2 = min(n - 1, j + k);

                // Shift boundaries to prefix coordinates
                r1++;
                r2++;
                c1++;
                c2++;

                // Rectangle sum using shifted coordinates
                ans[i][j] = prefix[r2][c2]
                          - prefix[r1-1][c2]
                          - prefix[r2][c1-1]
                          + prefix[r1-1][c1-1];
            }
        }

        return ans;
    }
};