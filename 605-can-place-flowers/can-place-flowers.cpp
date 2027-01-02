class Solution {
public:
    bool canPlaceFlowers(vector<int>& flowerbed, int n) {

        if(n==0){
            return true;
        }

        if(flowerbed.size()==1){
            if(n==1){
                return flowerbed[0]==0?true:false;
            }
            else{
                return false;
            }
        }

        bool left=false;
        bool right=false;

        for(int i=0;i<flowerbed.size();i++){

            if(flowerbed[i]==0){

                if(i==0 || flowerbed[i-1]==0){
                    left=true;
                }
                if(i==flowerbed.size()-1 || flowerbed[i+1]==0){
                    right=true;
                }
                
            }



            if(flowerbed[i]==0 && left && right){
                n--;
                flowerbed[i]=1;
                
            }

            if(n==0){
                return true;
            }

            left = false;
            right = false;


        }

        return false;
        
    }
};