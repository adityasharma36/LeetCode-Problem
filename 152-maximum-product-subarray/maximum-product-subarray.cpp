class Solution {
public:
    int bruteForce(vector<int>& nums){
        int n = nums.size();
        int maxSum = INT_MIN;
        for(int i = 0;i<n;i++){
             int temp =nums[i];
             maxSum = max(maxSum,temp);
             for(int j = i+1;j<n;j++){
                temp*=nums[j];
                maxSum = max(temp,maxSum);
             }
        }
        return maxSum;
    }
    int optimiseForce(vector<int>&nums){
        int n = nums.size();
        int suf = 1;
        int pre = 1;
        int ans = INT_MIN;
        for(int i = 0;i<n;i++){
            suf*= nums[i];
            pre*=nums[n-i-1];
            ans = max({suf,pre,ans});
            if(suf == 0) suf = 1;
            if(pre == 0) pre = 1;
        }
        return ans;
    }
    int maxProduct(vector<int>& nums) {
        // return bruteForce(nums);
        return optimiseForce(nums);
    }
};