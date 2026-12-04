class Solution {
public:
    bool isPalindrome(int x) {
        if(x<0) return false;
        long digit=0;
        int val=x;

        while(x>0){
            digit=(digit*10)+(x%10);
            x/=10;
        }
        return digit==val;
    }
};