// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        if(n==1) return 1;
        int l=1,h=n,mid,res=n;

        while(l<=h){
            mid=l+(h-l)/2;
            if(isBadVersion(mid)){
                res=mid;
                h=mid-1;
            }else{
                l=mid+1;
            }
        }
        return res;
    }
};