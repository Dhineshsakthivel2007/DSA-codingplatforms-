class Solution {
public:
    vector<vector<int>> queensAttacktheKing(vector<vector<int>>& queens, vector<int>& king) {
        vector<vector<int>> ders{
         {0,-1},{0,1},{-1,0},{1,0},{-1,-1},{-1,1},{1,-1},{1,1}
        };
        vector<vector<bool>> board(8, vector<bool>(8, false));
        for (auto& q : queens) {
            board[q[0]][q[1]] = true;
        }
        vector<vector<int>> res;
        for(auto x:ders){
            int rows=king[0]+x[0];
            int col=king[1]+x[1];
            while((rows>=0 && rows<8) && (col>=0 && col<8)){
                if(board[rows][col]) {
                    res.push_back({rows,col});
                    break;
                }
                rows+=x[0];
                col+=x[1];
            }
        }
        return res;
    }
};