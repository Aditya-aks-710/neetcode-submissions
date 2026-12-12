class Solution {
    private boolean checkH(char[][] board) {
        for(int i = 0; i < 9; i++) {
            int[] freq = new int[10];
            for(int j = 0; j < 9; j++) {
                if(board[i][j] != '.') {
                    int ind = board[i][j] - '0';
                    freq[ind]++;
                    if(freq[ind] > 1) return false;
                }
            }
        }
        return true;
    }
    private boolean checkV(char[][] board) {
        for(int i = 0; i < 9; i++) {
            int[] freq = new int[10];
            for(int j = 0; j < 9; j++) {
                if(board[j][i] != '.') {
                    int ind = board[j][i] - '0';
                    freq[ind]++;
                    if(freq[ind] > 1) return false;
                }
            }
        }
        return true;
    }
    private boolean checkS(char[][] board) {
        for(int i = 0; i < 9; i+=3) {
            for(int j = 0; j < 9; j+=3) {
                int[] freq = new int[10];
                for(int x = i; x < i + 3; x++) {
                    for(int y = j; y < j + 3; y++) {
                        if(board[x][y] != '.') {
                            int ind = board[x][y] - '0';
                            freq[ind]++;
                            if(freq[ind] > 1) return false;
                        }
                    }
                }
            }
        }
        return true;
    }
    public boolean isValidSudoku(char[][] board) {
        if(checkH(board) && checkV(board) && checkS(board)) return true;
        return false;
    }
}
