class Solution {
public:
    vector<string> generateParenthesis(int n) {
        vector<string> res;
        help(n,0,0,"",res);
        return res;
        
    }
    void help(int n,int open,int close,string s,vector<string>&res){
        if(open > n && close > n) return ;   //base case

        if(open == n && close == n){
            res.push_back(s);
            return;
        }       

        if( close < open){
            help(n,open,close+1,s+')',res);
        }  
        if(open < n){
        help(n,open+1,close,s+'(',res);}

    }
};
