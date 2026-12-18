class Solution {
public:
    int getdigit(int n){
        int pro=1;
        while(n){
            int x=n%10;
            n=n/10;
            pro*=x;
        }

        return pro;
    }
    int smallestNumber(int n, int t) {

        int ans=0;
        for(int i=n;i<n+10;i++){
            int k=getdigit(i);
            if(k%t==0){
                ans=i;
                break;
            }
        }
        return ans;
        
    }
};