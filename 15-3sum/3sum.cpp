class Solution {
public:
    vector<vector<int>> bruteWay(vector<int>& nums){
        set<vector<int>>st;
        sort(nums.begin(),nums.end());
        for(int i = 0;i<nums.size();i++){
            for(int j = i+1;j<nums.size();j++){
                for(int k = j+1;k<nums.size();k++){
                    int sum = nums[i]+ nums[j]+ nums[k];
                    if(sum == 0){
                        st.insert({nums[i],nums[j],nums[k]});
                    }
                }
            }

        }
         vector<vector<int>>res(st.begin(),st.end());

         return res;
    }
    vector<vector<int>> optimiseWay(vector<int>& nums){

        int n = nums.size();
        vector<vector<int>>res;

        sort(begin(nums),end(nums));

        for(int i = 0;i<n;i++){

            if(i>0 && nums[i-1] == nums[i]) continue;

        
                int start = i+1;
                int end = nums.size()-1;
                while(start<end){
                    int sum = nums[i] + nums[start] + nums[end];
                    if(sum > 0){

                        end--;
                    
                    }else if(sum <0){

                        start++;

                    }else{

                      res.push_back({nums[i],nums[start],nums[end]});
                        start++;
                        end--;
                        while(start<end && nums[start] == nums[start-1]) start++;
                        while(start<end && nums[end] == nums[end+1]) end--;
                    }
                }
   
        }
        return res;
    }
    vector<vector<int>> threeSum(vector<int>& nums) {
        // return bruteWay(nums);
        return optimiseWay(nums);
    }
};