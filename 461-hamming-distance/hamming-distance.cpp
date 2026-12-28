class Solution {
public:
    int hammingDistance(int x, int y) {
        int k = x^y;
        int cnt = 0;
        while(k){
            cnt++;
            k &=(k-1);
        }
        return cnt;
    }
};