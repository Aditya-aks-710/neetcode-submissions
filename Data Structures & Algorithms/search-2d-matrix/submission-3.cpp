class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int m = matrix.size();
        int n = matrix[0].size();
        int ind = -1;
        for(int i = 0; i < m; i++) {
            if(matrix[i][0] > target) {
                ind = i-1;
                break;
            }
        }
        if(ind == - 1) ind = m - 1;
        cout<<ind<<endl;
        int x = lower_bound(matrix[ind].begin(), matrix[ind].end(), target) - matrix[ind].begin();
        return x >= 0 and x < n and matrix[ind][x] == target;
    }
};
