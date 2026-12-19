class Solution {
public:
    int countPrefixes(vector<string>& words, string s) {

        string ans="";
        int count=0;
        for(int i=0;i<s.size();i++){
            ans+=s[i];
            for(int j=0;j<words.size();j++){
                if(ans==words[j]){
                    count++;
                }
            }
        }

        return count;
        
    }
};