class Solution {
public:


    
    vector<int> arrayRankTransform(vector<int>& arr) {

        vector<int> ans=arr;
        sort(ans.begin(),ans.end());

        unordered_map<int,int> mpp;
        int rank=1;
        for(int i=0;i<ans.size();i++){

            if(mpp.find(ans[i])==mpp.end()){
                mpp[ans[i]]=rank;
                rank++;
            }

        }

        vector<int> result(arr.size());

        for(int i=0;i<arr.size();i++){
            result[i]=mpp[arr[i]];
        }


        return result;
        
    }
};