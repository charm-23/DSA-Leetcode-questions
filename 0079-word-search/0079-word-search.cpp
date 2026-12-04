class Solution {
public:
    bool exist(vector<vector<char>>& board, string word) {
        int n= board.size(); 
        int m=board[0].size(); 

        for(int i=0; i<n; i++){
            for(int j=0; j<m; j++){
                if(board[i][j]==word[0]){
                    if(helper(i, j, 0, n, m, board, word)) return true; 
                }
            }
        }
        return false; 
    }

    bool helper(int i, int j, int index, int n, int m, vector<vector<char>>& board, string word){
        if(index==word.size()-1) return true; 

        char temp= board[i][j]; 
        board[i][j]= '#'; 

        int dx[]={-1, 0, 1, 0}; 
        int dy[]={0, 1, 0, -1}; 

        for(int k=0; k<4; k++){
            int nx= i+dx[k]; 
            int ny= j+dy[k]; 

            if(nx>=0 && nx<n && ny>=0 && ny<m && index+1<word.size() && board[nx][ny]==word[index+1]){
                if(helper(nx, ny, index+1, n, m, board, word)){
                    return true; 
                }
            }
        }  

        board[i][j] = temp;

        return false; 
    }
};