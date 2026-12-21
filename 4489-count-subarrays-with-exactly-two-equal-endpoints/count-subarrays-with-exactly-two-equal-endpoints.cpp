class Solution {
public:
    int countSubarrays(vector<int>& nums) {

        map<int,int> mpp;

        int cnt = 0;

        for(int r = 0; r < nums.size(); r++) {

            if(mpp[nums[r]] > 0) {
                cnt++;
            }

            mpp[nums[r]]++;
        }

        return cnt;
    }
};