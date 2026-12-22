class Solution {
    public void solveSudoku(char[][] board) {
        helper(board,0,0);
    }
    private boolean helper(char[][] board,int row,int col){
        if(row==9){
            return true;
        }

            if (col == 9) {
            return helper(board, row + 1, 0);
        }


              if(board[row][col]!= '.'){
                return helper(board, row, col + 1);

              }

            //placing the digit now

            for(char digit='1';digit<='9';digit++){
                if (isSafe(board,row,col,digit)){
                    board[row][col]=digit;
                    if(helper(board,row,col+1)){
                        return true;
                    }
                    board[row][col]='.';
                }
            }
return false;
    }

    private boolean isSafe(char[][] board, int row, int col, char digit){
        //horizontal
        for(int j=0;j<9;j++){
            if(board[row][j]==digit){
                return false;
            }
        }
            //vertical
            for(int i=0;i<9;i++){
                if(board[i][col]==digit){
                    return false;
                }
            }
            //grid check
            int srow=(row/3)*3;
            int scol=(col/3)*3;
            for(int i=srow; i<=srow+2;i++){
                for(int j=scol;j<=scol+2;j++){
                    if(board[i][j]==digit){
                        return false;
                    }
                  }
                }
                return true;
            }

}