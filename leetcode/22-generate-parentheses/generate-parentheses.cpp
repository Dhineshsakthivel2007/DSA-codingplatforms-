class Solution {
public:
    void backtrack(int open,int close,int n,string& current,vector<string>& parantheses){
        if((open==n) && (close==n)){
            parantheses.push_back(current);
            return;
        }
        if(open<n){
            current.push_back('(');
            backtrack(open+1,close,n,current,parantheses);
            current.pop_back();
        }
        if(close<open){
            current.push_back(')');
            backtrack(open,close+1,n,current,parantheses);
            current.pop_back();
        }
    }
    vector<string> generateParenthesis(int n) {
        vector<string> result;
        string current="";
        backtrack(0,0,n,current,result);
        return result;
    }
};