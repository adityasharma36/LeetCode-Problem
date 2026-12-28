class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int ans= 0;
        for(int k = 0;k<32;k++){
            int temp = 1<<k;
            int zero = 0;
            int one = 0;
            for(auto &num:nums ){
                if((temp & num) == 0) zero++;
                else one++;
            }
            if(one%3 !=0) ans = ans | temp;
        }
        return ans;
    }
};