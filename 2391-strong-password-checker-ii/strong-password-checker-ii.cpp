class Solution {
public:
    bool strongPasswordCheckerII(string password) {

        int n=password.size();
        string s=password;

        if(n<8){
            return false;
        }

        int U=0;
        int L=0;
        int D=0;
        int S=0;
        for(int i=0;i<n;i++){
            if(i > 0 && s[i] == s[i-1]) {
                return false;
            }

            else if(s[i]>=97 && s[i]<=122){
                L++;
            }
            else if(s[i]>=65 && s[i]<=90){
                U++;
            }
            else if(s[i]>=48 && s[i]<=57){
                D++;
            }
            else{
                S++;
            }
        }

        if(D>=1 && U>0 && L>0 && S>0 ){
            return true;
        }

        return false;



        
    }
};