class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int>um;
        int n = arr.size();
       
        for(auto &dis : arr){
            um[dis]++;
        }

        for(auto &dis: arr){
            int cnt = um[dis];
            if(cnt ==1){
                k--;
                if(k == 0){
                    return dis;
                }
            }
        }
        return "";
    }
};