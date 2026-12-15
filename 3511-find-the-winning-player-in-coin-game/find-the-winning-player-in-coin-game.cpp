class Solution {
public:
    string winningPlayer(int x, int y) {

        

        bool ans=false;


        while(1<=x && 4<=y){
            x=x-1;
            y=y-4;
            ans=!ans;
        }

        if(ans){
            return "Alice";
        }

        return "Bob";
        
    }
};