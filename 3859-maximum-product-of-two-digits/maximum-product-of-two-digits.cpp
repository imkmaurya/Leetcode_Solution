class Solution {
public:
    int maxProduct(int n) {

        int pro=1;
        vector<int> ans;
        while(n){
            int x=n%10;
            ans.push_back(x);
            n=n/10;
        }

        sort(ans.begin(),ans.end());

        int y=ans.size();


        pro=ans[y-1]*ans[y-2];

        return pro;
        
    }
};