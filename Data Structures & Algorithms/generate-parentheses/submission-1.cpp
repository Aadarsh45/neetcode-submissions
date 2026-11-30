class Solution {
public:
    void help(int n,int open,int close,vector<string> &res,string s){
        if(open == close && open == n){
            res.push_back(s);
            return;
        }
        if(close < open && open <= n){
            help(n,open,close+1,res,s+')');

        }
        if(open < n){
           help(n,open+1,close,res,s+'(');
        }
        
    }
    vector<string> generateParenthesis(int n) {
        vector<string>res;
       
        help(n,0,0,res,"");
        return res;
        
    }
};
