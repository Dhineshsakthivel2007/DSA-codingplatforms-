class Solution {
public:
    bool isPowerOfTwo(int n) {
        if(n==1){
            return true;
        }
        else {
            for(int i=0;i<=30;i++)
            {
                double a=pow(2,i);
                if(a==n){
                    return true;
                }
            }
            return false;
        }
    }
};