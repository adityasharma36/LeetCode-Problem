class Solution {
public:
    bool lemonadeChange(vector<int>& bills) {
        int fiveCost_count = 0;
        int tenCash_count = 0;
        // sort(begin(bills),end(bills));

        for(auto &bill : bills){
            if(bill == 5){
                fiveCost_count++;
            }else if(bill== 10 && fiveCost_count>0){
                tenCash_count++;
                fiveCost_count--;
            }else if(bill==20 ){
                if(fiveCost_count>0 && tenCash_count>0){
                    fiveCost_count--;
                    tenCash_count--;
                }else if(fiveCost_count>2){
                    fiveCost_count-=3;
                }else{
                    return false;
                }
            }else{
                return false;
            }
        }
        return true;
    }
};