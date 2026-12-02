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
    int maxProduct(vector<int>& nums) {
        return bruteForce(nums);
    }
};