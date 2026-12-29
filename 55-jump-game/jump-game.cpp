class Solution {
public:
    bool solveByRec(vector<int>&nums,int curr_index ,int size){
        if(curr_index>=size) return true;
        bool ans = false;
        for(int i = 1;i<=nums[curr_index];i++){
            ans = ans || solveByRec(nums,curr_index+i , size);
        }
        return ans;
    }
    bool solveByMemo(vector<int>&nums,int curr_index,vector<bool>&dp){
        if(curr_index>=nums.size()-1) return true;
        if(dp[curr_index] == true) return dp[curr_index];

        bool ans = false;
        for(int i= 1;i<=nums[curr_index];i++){
            ans = ans || solveByMemo(nums,curr_index+i,dp);
        }
        dp[curr_index] = ans;
        return dp[curr_index];
    }
    bool solveByTabu(vector<int>&nums){
        int nums_size = nums.size();
        vector<bool> dp(nums_size+1,false);
        dp[nums_size-1]= true;

        for(int curr_index = nums_size-2;curr_index>=0;curr_index--){
             bool ans = false;
            for(int i= 1;i<=nums[curr_index];i++){
                if(curr_index+i <nums_size){
                    ans = ans || dp[curr_index+i];
                }
            }
            dp[curr_index] = ans;
        }
        return dp[0];
    }
    bool canJump(vector<int>& nums) {
        int numsSize = nums.size();
        // bool ans =  solveByRec(nums,0,numsSize-1);
        vector<bool>dp(numsSize+1,false);
        // bool memoAns = solveByMemo(nums,0,dp);
        bool tabulationAns = solveByTabu(nums);

        return tabulationAns;
    }
};