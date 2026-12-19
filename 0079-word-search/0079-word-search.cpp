class Solution {
public:
    bool dfs(int r,int c,vector<vector<char>>&board,string &word,int wordindex)
    {
        int rows=board.size();
        int cols=board[0].size();
        if(wordindex==word.size())
        {
            return true;
        }
        if(r<0 || r>=rows || c<0 || c>=cols||word[wordindex]!=board[r][c])
        return false;
        char saved=board[r][c];
        board[r][c]='#';
        bool found=dfs(r+1,c,board,word,wordindex+1)||dfs(r-1,c,board,word,wordindex+1)||dfs(r,c+1,board,word,wordindex+1)||dfs(r,c-1,board,word,wordindex+1);
        board[r][c]=saved;
        return found;
    }
    bool exist(vector<vector<char> >& board, string word) {
        //your code goes here
        int r=board.size();
        int c=board[0].size();
        for(int i=0;i<r;i++)
        {
            for(int j=0;j<c;j++){
        
        if(dfs(i,j,board,word,0))
        return true;
            }}
        return false;
    }
};