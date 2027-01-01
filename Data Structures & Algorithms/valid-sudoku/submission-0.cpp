class Solution {
    bool traverse(int sr, int er, int sc,int ec, vector<vector<char>>arr){
        set<int>st;
        for(int r = sr; r <= er; r++){
            for(int c = sc; c <= ec; c++){
                if(arr[r][c] == '.') continue;
                if(st.find(arr[r][c]) != st.end()){
                    return false;
                }
                st.insert(arr[r][c]);
            }
        }
        return true;
    }
   public:
    bool isValidSudoku(vector<vector<char>>& board) {
        int rows = 9;
        int cols = 9;
        // check rows
        for(int r = 0; r < rows; r++){
             set<int>st;
            for(int c = 0; c < cols; c++){
                if(board[r][c] == '.') continue;
                if(st.find(board[r][c]) != st.end()){
                    return false;
                }
               st.insert(board[r][c]);
            }
        }
        // check col
        for(int c = 0; c < cols; c++){
             set<int>st;
            for(int r = 0; r < rows; r++){
                if(board[r][c] == '.') continue;
                if(st.find(board[r][c]) != st.end()){
                    return false;
                }
               st.insert(board[r][c]);
            }
        }
        // check for 3x3 board
        for(int sr = 0; sr < 9; sr += 3){
            int er = sr + 2;
            for(int sc = 0; sc < 9; sc+=3){
                int ec = sc + 2;
                bool res = traverse(sr, er, sc, ec, board);
                if(!res) return false;         
            }
        }
        return true;
        
    }
};
