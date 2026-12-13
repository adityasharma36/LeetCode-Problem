class Solution {
public:
    void sets(vector<int>&nums,vector<int>&temp,vector<vector<int>>&ans,int i){
        if(i>=nums.size()){
            ans.push_back(temp);
            return;
        }
        // include
        temp.push_back(nums[i]);
        sets(nums,temp,ans,i+1);
        temp.pop_back();


        // exclude
        sets(nums,temp,ans,i+1);
    }
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<int>temp;
        vector<vector<int>>ans;
        sets(nums,temp,ans,0);
        return ans;
    }
};