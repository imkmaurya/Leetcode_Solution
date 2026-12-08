class Solution {
public:
    int minMoves(vector<int>& nums) {
        int n=nums.size();
        int mini=INT_MAX;
        for(int i=0;i<n;i++){
            mini=min(nums[i],mini);
        }

        int move=0;
        for(int i=0;i<n;i++){
            move+=(nums[i]-mini);
        }

        return move;
    }
};