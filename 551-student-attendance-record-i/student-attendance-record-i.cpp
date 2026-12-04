class Solution {
public:
    bool checkRecord(string s) {

        int late=0;
        int absent=0;
        int maxlate=0;
        for(int i=0;i<s.size();i++){
            if(s[i]=='A'){
                absent++;
                late=0;
            }

            else if(s[i]=='P'){
                late=0;
            }

            else if(s[i]=='L'){
                late++;
                maxlate=max(late,maxlate);
            }
        }

        if(absent<2 && maxlate<3){
            return true;
        }
        return false;
        
    }
};