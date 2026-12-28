class Solution {
public:
    string shiftingLetters(string s, vector<vector<int>>& shifts) {

        int n = s.size();
        vector<int> ans(n + 1, 0);

        for(int i = 0; i < shifts.size(); i++) {

            int start = shifts[i][0];
            int end = shifts[i][1];
            int dir = shifts[i][2];

            if(dir == 0) {
                ans[start]--;
                ans[end + 1]++;
            }
            else {
                ans[start]++;
                ans[end + 1]--;
            }
        }

        for(int i = 1; i < n; i++) {
            ans[i] += ans[i - 1];
        }

        for(int i = 0; i < n; i++) {

            int shift = ans[i] % 26;

            int x = s[i] - 'a';

            x = (x + shift + 26) % 26;

            s[i] = x + 'a';
        }

        return s;
    }
};