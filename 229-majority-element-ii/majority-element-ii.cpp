class Solution {
public:
    vector<int> bruteForce(vector<int>& nums){
        unordered_map<int,int>um;
        for(auto i: nums){
            um[i]++;
        }
        int n = nums.size()/3;
        vector<int>res;
        for(auto ele : um){
            int second = ele.second;
            if(second> n){
                res.push_back(ele.first);
            }
        }
        return res;
    }
    vector<int> majorityElement(vector<int>& nums) {
        return bruteForce(nums);
    }
};