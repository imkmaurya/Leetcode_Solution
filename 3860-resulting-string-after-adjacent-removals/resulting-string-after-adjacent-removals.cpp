class Solution {
public:
    string resultingString(string s) {

        stack<char> st;
        string ans="";
        
        for(int i=0;i<s.size();i++){

            if(st.empty()){
                st.push(s[i]);
            }

            else if(s[i]==st.top()+1 || st.top()==s[i]+1 || (s[i]=='a'&& st.top()=='z') || (s[i]=='z'&& st.top()=='a')){
                st.pop();
            }
            else{
                st.push(s[i]);
            }
            

        }

        while(!st.empty()){
            ans+=st.top();
            st.pop();
        }

        reverse(ans.begin(),ans.end());

        return ans;
    }
};