class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();

        vector<int>arr;

        for(int i=0;i<n-1;i++){
            arr.push_back(nums[i+1]-nums[i]);
        }
        int ans = 3;
        int curr = 1;
        for(int i = 0;i<n-2;i++){
            if(arr[i]==arr[i+1]){
                curr++;
                ans = max(ans,curr+2);
            }
            else{
                curr = 1;
            }
        }
        vector<int>arr1;
        arr1.push_back(1);
        for(int i=1;i<arr.size();i++){
            if(arr[i]==arr[i-1]){
                arr1.push_back(arr1.back()+1);
            }
            else{
                arr1.push_back(1);
            }
        }

        vector<int>arr2;
        arr2.push_back(1);
        for(int i=arr.size()-2;i>=0;i--){
            if(arr[i]==arr[i+1]){
                arr2.push_back(arr2.back()+1);
            }
            else{
                arr2.push_back(1);
            }
        }

        reverse(arr2.begin(),arr2.end());

        int cur = 2;
        for(int i=0;i<arr.size()-1;i++){
            float t1 = (arr[i]+arr[i+1]);
            t1/=2;
            if(i==0){
                if(t1 == arr[i+2]){
                    ans = max(ans, arr2[i+2]+3);
                }
            }
            else if(i==arr.size()-2){
                if(t1 == arr[i-1]){
                    ans = max(ans, arr1[i-1]+3);
                }
            }
            else{
                if(t1 == arr[i+2]  && t1 == arr[i-1]){
                    ans = max(ans , arr1[i-1]+arr2[i+2]+3);
                }
                else if(t1 == arr[i-1]){
                    ans = max(ans, arr1[i-1]+3);
                }
                else if(t1 == arr[i+2]){
                    ans = max(ans, arr2[i+2]+3);
                }
            }
        }
        return min(n,ans);
    }
};