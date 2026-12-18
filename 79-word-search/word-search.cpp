class Solution {
public:
    bool dfs(vector<vector<char>>&board,string word,int i,int j,int k,vector<vector<bool>>&isVisited){
        if(k>=word.size()) return true;

        if(j<0 || i<0 || i>=board.size() || j>=board[0].size() || isVisited[i][j] || board[i][j]  != word[k]) return false;

        isVisited[i][j] = true;

        bool ans = dfs(board,word,i+1,j,k+1,isVisited) || dfs(board,word,i-1,j,k+1,isVisited) || dfs(board,word,i,j+1,k+1,isVisited) || dfs(board,word,i,j-1,k+1,isVisited);

        isVisited[i][j] = false;

        return ans;
    }
    bool exist(vector<vector<char>>& board, string word) {
        int n = board.size();
        int m = board[0].size();
        vector<vector<bool>>isVisited(n+1,vector<bool>(m+1,false));

        bool ans = false;

        for(int i = 0;i<n;i++){
            for(int j = 0;j<m;j++){
                ans = ans || dfs(board,word,i,j,0,isVisited);
            }
        }
        return ans;
    }
};