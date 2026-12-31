class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n = edges.size();
        unordered_map<int,int>um;
        for(auto edge: edges){
            for(auto edg: edge){
                um[edg]++;
                if(um[edg] == n) return edg;
            }
        }
        return -1;
    }
};