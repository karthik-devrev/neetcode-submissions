class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        // row
        vector<vector<int>>row(10, vector<int>(10, 0));
        for(int i=0;i<9;i++) {
            for(auto &ch: board[i]) {
                if(ch!='.' && row[i][ch-'0']) return 0;
                if(ch!='.') row[i][ch-'0']++;
            }

            for(int j=0;j<10;j++) row[i][j] = 0;
        }

        // column
        for(int i=0;i<9;i++) {
            for(int j=0;j<9;j++) {
                char ch = board[j][i];
                if(ch!='.' && row[ch-'0'][i]) return 0;
                if(ch!='.') row[ch-'0'][i]++;
            }
        }

        // square
        vector<vector<vector<int>>> sq(3, vector<vector<int>>(3, vector<int>(10,0)));
        for(int i=0;i<9;i++) {
            for(int j=0;j<9;j++) {
                char ch = board[i][j];
                if(ch!='.') {
                    if(sq[i/3][j/3][ch-'0']) return 0;
                    sq[i/3][j/3][ch-'0']++;
                }
            }
        }

        return 1;
    }
};
