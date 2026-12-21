class Solution {
public:
    int findKthPositive(vector<int>& arr, int k) {

        int index=-1;
        int diff=-1;
        int n=arr.size();
    
        if(arr[0]>k){
            return k;
        }
        
        k=k-(arr[0]-1);
        for(int i=1;i<arr.size();i++){
            diff=(arr[i]-arr[i-1]);
            if(diff>k){
                index=i-1;
                break;
            }
            else if(diff>1){
                k=k-(diff-1);
            }
        }

        if(index==-1){
            return arr[n-1]+k;
        }
        
        int ans=arr[index];
        while(k--){
            ans++;
        }

        return ans;
    }
};