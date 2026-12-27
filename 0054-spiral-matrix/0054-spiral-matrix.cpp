class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        int m = matrix.size();
        int n = matrix[0].size();

        int srow = 0, scol = 0, erow = m-1, ecol = n-1;
        vector<int> res;

        while(srow <= erow && scol <= ecol) {

            for(int i = scol; i <= ecol; i++) {
                res.push_back(matrix[srow][i]);
            }
            srow++;

            for(int j = srow; j <= erow; j++) {
                res.push_back(matrix[j][ecol]);
            }
            ecol--;

            if(srow <= erow) {
                for(int i = ecol; i >= scol; i--) {
                    res.push_back(matrix[erow][i]);
                }
                erow--;
            }

            if(scol <= ecol) {
                for(int j = erow; j >= srow; j--) {
                    res.push_back(matrix[j][scol]);
                }
                scol++;
            }
        }

        return res;
    }
};