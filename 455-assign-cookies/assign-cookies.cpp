class Solution {
public:
    int findContentChildren(vector<int>& g, vector<int>& s) {
        sort(begin(g),end(g));
        sort(begin(s),end(s));
        

        int allocate = 0;
        int i = 0;
        int j = 0;
        int gSize = g.size();
        int sSize = s.size();
        while(i<gSize && j<sSize){
            if(g[i]<=s[j]){
                allocate++;
                i++;
                j++;
            }else{
                j++;
            }
        }
        return allocate;
    }
};