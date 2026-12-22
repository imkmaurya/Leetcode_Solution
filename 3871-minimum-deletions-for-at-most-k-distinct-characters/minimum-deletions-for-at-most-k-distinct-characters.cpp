class Solution {
public:
    int minDeletion(string s, int k) {

        map<char,int> mpp;
        for(int i=0;i<s.size();i++){
            mpp[s[i]]++;
        }

        if(mpp.size()<=k){
            return 0;
        }

        vector<int> arr;
        for(auto it:mpp){
            arr.push_back(it.second);
        }

        sort(arr.begin(),arr.end());

        int n=arr.size();
        int ans=0;

        for(int i=0;i<arr.size();i++){

            
            ans+=arr[i];
            if(k==(n-i-1)){
                break;
            }
            


        }

        return ans;;




        


        
    }
};