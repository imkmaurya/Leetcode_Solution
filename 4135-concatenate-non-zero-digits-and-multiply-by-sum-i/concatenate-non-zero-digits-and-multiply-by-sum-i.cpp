class Solution {
public:
    long long sumAndMultiply(int n) {

        int sum=0;
        stack<int> st;
        int k=n;
        while(k){
            int x=k%10;
            if(x!=0){
                sum+=x;
                st.push(x);
            }
            
            k=k/10;
        }

        long long result=0;
        while(!st.empty()){
            int y=st.top();
            result=result*10+y;
            st.pop();


        }

        return result*sum;
        
    }
};