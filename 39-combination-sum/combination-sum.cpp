class Solution {
public:
    void comboSum(vector<int>&candi,int target,vector<vector<int>>&ans,vector<int>&temp,int i){
        if(target == 0){
            ans.push_back(temp);
            return;
        }
        if( target<0|| i>=candi.size()) return;
        for(int j = i;j<candi.size();j++){
              if (j > i && candi[j] == candi[j - 1]) continue;
            if(target-candi[j] <=target){
                temp.push_back(candi[j]);
                comboSum(candi,target-candi[j],ans,temp,j);
                temp.pop_back();
            }
        }
    }
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<vector<int>>ans;
        vector<int>temp;
        comboSum(candidates,target,ans,temp,0);
        return ans;
    }
};