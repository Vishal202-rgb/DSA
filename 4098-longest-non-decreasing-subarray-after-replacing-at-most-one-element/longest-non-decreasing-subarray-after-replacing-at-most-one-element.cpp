class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n=nums.size();
        int prevSubLen=0;
        int i=0,ans=1;

        while(i<n){
            int j=i;
            while(j+1<n && nums[j]<=nums[j+1])
            j++;

            int len=j-i+1;
            ans=max(ans,min(len+1,n));

            if(i>=2){
                bool changeLeft=(nums[i-2]<=nums[i]);
                bool changeCurr=(i+1<n)&&(nums[i-1]<=nums[i+1]);

                if(changeLeft||changeCurr){
                    ans=max(ans,prevSubLen+len);
                }
            }
            prevSubLen=len;
            i=j+1;
        }
        return ans;
    }
};