class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int,int>um;
        vector<int> ans;
        for(auto i: bulbs){
            if(um.find(i) != um.end()){
                um[i]--;
                if(um[i] ==0){
                    um.erase(i);
                }
            }else{
                um[i]++;
            }
        }
        for(auto i: um){
            if(i.second >0){
                ans.push_back(i.first);
            }
        }
        sort(begin(ans),end(ans));
        return ans;
    }
};