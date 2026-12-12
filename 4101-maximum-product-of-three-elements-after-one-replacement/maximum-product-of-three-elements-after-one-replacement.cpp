class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n=nums.size();
        int maxEl=INT_MIN;
        int secMaxEl=INT_MIN;

        for(int i=0;i<n;i++){
            if(abs(nums[i])>maxEl){
                secMaxEl=maxEl;
                maxEl=abs(nums[i]);
            }else if(abs(nums[i])>secMaxEl){
                secMaxEl=abs(nums[i]);
            }
        }
        return 1LL*maxEl*secMaxEl*1e5;
    }
};