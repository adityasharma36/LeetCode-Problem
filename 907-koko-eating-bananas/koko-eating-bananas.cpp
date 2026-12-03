class Solution {
public:
    bool isPossible(vector<int>& piles,int h,int mid){
        int hcnt = 0;
        for(auto i: piles){
            hcnt+= ceil((double)i/mid);

            if( hcnt > h) return false;
        }
        return true;
    }
    int findMax(vector<int>& piles){
        int ans = INT_MIN;
        for(auto i: piles){
             ans = max(ans,i);
        }
        return ans;
    }
    int eatingSpeed(vector<int>& piles,int h){
        int start = 1;
        int end = findMax(piles);
        int ans = INT_MAX;
        while(start<=end){
            int mid = (end-start)/2 + start;
            if(isPossible(piles,h,mid)){
                 ans = min(mid,ans);
                end = mid-1;
            }else{
                start = mid+1;
            }
        }
        return ans;
    }
    int minEatingSpeed(vector<int>& piles, int h) {
        int result = eatingSpeed(piles,h);
        return result;
    }
};