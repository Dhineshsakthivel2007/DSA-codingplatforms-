class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {
        int m=matrix.size();
        int n=matrix[0].size();
        vector<bool> zero_columns(n,false);
        vector<bool> zero_rows(m,false);
        for(int i=0;i<m;i++)
        {
            for(int j=0;j<n;j++)
            {
                if(matrix[i][j]==0){
                    zero_columns[j]=true;
                    zero_rows[i]=true;
                }
            }
        }
        for(int i=0;i<m;i++)
        {
            for(int j=0;j<n;j++)
            {
                if(zero_columns[j]||zero_rows[i]){
                    matrix[i][j]=0;
                }
            }
        }
    }
};