class Solution {
public:
    int getSum(unordered_map<char,int>&um){
        int mxv = 0;
        int miv = 1000;
        for(auto num: um){
            mxv = max(mxv,num.second);
            miv = min(miv,num.second);
        }
        return mxv-miv;
    }
    int beautySum(string s) {
        int ans = 0;
        int n = s.size();
        for(int i = 0;i<n;i++){
            unordered_map<char,int>um;
            for(int j = i;j<n;j++){
                um[s[j]]++;

                int cnt = getSum(um);
                ans+=cnt;
            }
        }
        return ans;
    }
};