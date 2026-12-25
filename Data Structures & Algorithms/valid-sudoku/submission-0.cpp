class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        bool countSqare[9][9] = {false};
        for( int i = 0 ; i < 9 ; i++){
            bool countColum[9] = {false};
            bool countRow[9] = {false};

            for(int j = 0; j < 9; j++){
                char digitColum = board[i][j];
                char digitRow = board[j][i];

                if(digitColum == '.') {}
                else if(countColum[digitColum - '1'] == true) return false;
                else countColum[digitColum - '1'] = true;

                if(digitRow == '.') {}
                else if(countRow[digitRow - '1'] == true){
                    cout<<"ROW - " <<digitRow<<endl;
                    return false;
                } 
                else countRow[digitRow - '1'] = true;
                
                int squareIndex = (i/3) * 3 + (j/3);
                if(digitColum == '.') {}
                else if(countSqare[squareIndex][digitColum - '1'] == true){
                    cout<<"[WRONG] At square " << squareIndex << " | digit " << digitColum - '1'<< '\n';
                    return false;
                }
                else{
                    cout<<"[CORRECT] At square " << squareIndex << " | digit " << digitColum - '1'<< '\n';
                    countSqare[squareIndex][digitColum - '1'] = true;
                } 
            }
        }


        return true;
    }
};
