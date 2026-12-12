class Solution {
public:
    long long maxProduct(vector<int>& nums) {

        long long ans = 1;
        int n = nums.size();

        for(int i = 0; i < n; i++) {
            if(nums[i] < 0) {
                nums[i] = nums[i] * (-1);
            }
        }

        long long maxi = LLONG_MIN;
        long long secmaxi = LLONG_MIN;

        for(int i = 0; i < n; i++) {

            if(nums[i] > maxi) {
                secmaxi = maxi;
                maxi = nums[i];
            }
            else if(nums[i] > secmaxi) {
                secmaxi = nums[i];
            }
        }

        ans *= 100000LL;
        ans *= maxi;
        ans *= secmaxi;

        return ans;
    }
};