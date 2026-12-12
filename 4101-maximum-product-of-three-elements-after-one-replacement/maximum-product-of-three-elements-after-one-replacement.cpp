class Solution {
public:
    long long maxProduct(vector<int>& nums) {

        long long ans=1;
        int zero=0;
        int n=nums.size();

        for(int i=0;i<nums.size();i++){

            if(nums[i]<0){
                nums[i]=nums[i]*(-1);
            }
            
        }

        sort(nums.begin(),nums.end());
        

        
        ans*=(100000);
        ans*=nums[n-1];
        ans*=nums[n-2];

        return ans;
    




        
    }
};