class Solution {
public:
    int gcd(int a,int b){
        if(b==0){
            return a;
        }

        return gcd(b,a%b);
    }
    int gcdOfOddEvenSums(int n) {
        int oddsum=0;
        int odd=1;
        int even=2;
        int evensum=0;
        for(int i=1;i<=n;i++){
            oddsum+=odd;
            odd=odd+2;
            evensum+=even;
            even=even+2;
        }

        return gcd(oddsum,evensum);
        
    }
};