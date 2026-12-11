class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n=s.size();
        int i=0,j=0;

        for(auto &x:t){
            if(s[i]==x) i++;
            i=max(i,j+1);
            if(s[j]==x) j++;
            if(i==n||j==n) return true;
        }
        return false;
    }
};