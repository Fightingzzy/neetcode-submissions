class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        // if you want the space complexity of algorithm uder O(n), you need to changer the search ways. You need to check the row first, then check the column. Otherwise, you need a n^2 hash table.
        //Or you can use bitmask which is similar to one-hot coding.
        //each col or row use a int to represent the site, downsaling the complexity
        int rows[9] = {0};
        int cols[9] = {0};
        int square[9] = {0};
        for(int i=0;i<board.size();i++){
            for(int j=0;j<board[i].size();j++){
                int n=board[i][j]-'1';//You need to minus 1, so that the result is true. And the subtrahend is character.
                // in c++ the priority of == and != are higher than & and ^
                if(board[i][j]=='.')continue;
                if((rows[i]&1<<n)!=0 || (cols[j]&1<<n)!=0 || (square[(i/3)*3+j/3]&1<<n)!=0){
                    return false;
                }
                else{
                    rows[i] |= 1<<n;
                    cols[j] |= 1<<n;
                    square[(i/3)*3+j/3] |= 1<<n;
                }
            }
        }
        return true; 
    }
};
