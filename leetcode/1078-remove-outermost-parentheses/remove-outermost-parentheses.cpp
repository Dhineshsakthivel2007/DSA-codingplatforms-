class Solution {
public:
    string removeOuterParentheses(string s) {
        int balance=0;
        string result;
        for(char x:s){
            if(x=='(')
            {
                if(balance>0)
                {
                    result+=x;
                }
                balance++;
            }
            else{
                balance--;
                if(balance>0)
                {
                    result+=x;
                }
            }
        }
        return result;
    }
};