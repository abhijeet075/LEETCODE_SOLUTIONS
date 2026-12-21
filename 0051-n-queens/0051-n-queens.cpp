class Solution {
public:
    vector<vector<string>> solveNQueens(int n) {
       string s = "";
       for(int i = 0; i < n;i++)s+=".";
       vector<string>board(n,s);
       vector<vector<string>> ans;
       fn(0,ans,board,n);
       return ans;
    }
    void fn(int col,vector<vector<string>>& ans,vector<string>& board,int n){
        if(col == n){
            ans.push_back(board);
            return;
        }
        for(int i = 0; i < n;i++){
            if(ispossible(i,col,board,n)){
                board[i][col] = 'Q';
                fn(col+1,ans,board,n);
                board[i][col] = '.';
            }
            
        }
    }
    bool ispossible(int row,int col,vector<string>& board,int n){
        int rowi = row;
        int coli = col;
        while(rowi > 0 && coli > 0){
            rowi--;
            coli--;
            if(board[rowi][coli] == 'Q'){
                return false;
            }
        }
        rowi = row;
        coli = col;
        while( coli > 0){
         coli--;
         if(board[rowi][coli] == 'Q'){
            return false;
         }
        }
        rowi = row;
        coli = col;
        while(coli > 0 && rowi < n - 1){
            coli--;
            rowi++;
            if(board[rowi][coli] == 'Q'){
                return false;
            }
        }
        return true;
    }
};