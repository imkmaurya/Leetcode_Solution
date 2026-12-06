class Solution {
public:

    int gcd(int a,int b){
        if(b==0){
            return a;
        }

        return gcd(b,a%b);
    }



    long long gcdSum(vector<int>& nums) {

        int maxi=-1;
        vector<int> ans(nums.size());
        
        
        for(int i=0;i<nums.size();i++){

            maxi=max(maxi,nums[i]);
            ans[i]=gcd(nums[i],maxi);
        
        }

        sort(ans.begin(),ans.end());

        int i=0;
        int j=ans.size()-1;
        long long sum=0;
        while(i<j){
            sum+=gcd(ans[i],ans[j]);
            i++;
            j--;
        }

        return sum;


        
    }
};