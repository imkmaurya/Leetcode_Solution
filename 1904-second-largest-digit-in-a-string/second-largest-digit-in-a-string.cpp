class Solution {
public:
    int secondHighest(string s) {
        int maxi=-1;
        int secmaxi=-1;

        for(int i=0;i<s.size();i++){

            int x=s[i]-'0';

            if(x>=0 && x<=9){
                if(x>maxi){
                secmaxi=maxi;
                maxi=x;
                }
                else if(x!=maxi && x>secmaxi){
                    secmaxi=x;
                }

            }

            
        }  

        return secmaxi;      
    }
};