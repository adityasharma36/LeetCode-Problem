class Solution {
public:
    long long MOD = 1000000000 + 7;
    // bool isPossible(vector<int>&temp,int target){
    //     int minEle = INT_MAX;
    //     int maxEle = INT_MIN;
    //     for(auto i: temp){
    //         minEle = min(minEle, i);
    //         maxEle = max(maxEle,i);
    //     }
    //     return maxEle+minEle <= target ? true: false;
    // }
    // int subseq(vector<int>&nums,int target){
    //     int n = nums.size();
    //     long long cnt = 0;
    //     for(int i = 0;i<nums.size();i++){
    //         vector<int>temp;
    //         for(int j = i;j<n;j++){
    //             temp.push_back(nums[j]);
    //             if( isPossible(temp,target)){
    //                 cnt++;
    //             }
    //         }

    //     }
    //     return cnt%MOD;
    // }






  
    // void recSeq(vector<int>&nums,int target,vector<int>&temp,int index){
    //     if(index == nums.size()){
    //         if(temp.size()==0) return ;
    //         int minEle = *min_element(temp.begin(),temp.end());
    //         int maxEle = *max_element(temp.begin(),temp.end());

    //         if(maxEle + minEle<= target){
    //             ans++;
    //         }
    //         return;
    //     }
    //     temp.push_back(nums[index]);
    //     recSeq(nums,target,temp,index+1);

    //     temp.pop_back();


    //     recSeq(nums,target,temp,index+1);
    // }


    int optimalSol(vector<int>&nums,int target){
        int n = nums.size();
        vector<int>power(n+1,1);

        for(int i = 1;i<n;i++){
            power[i] = (power[i-1] *2LL) %MOD;
        }
        long long  ans = 0;
        sort(nums.begin(),nums.end());

        int i = 0;
        int j =n-1;

        while(i<=j){
            if(nums[i] + nums[j] <= target){
                 ans = (ans +power[j-i] )% MOD;
                 i++;
            }else{
                j--;
            }
        }
        return ans;
    }
    int numSubseq(vector<int>& nums, int target) {
        
        // return subseq(nums,target);
        // vector<int>temp;
        //  recSeq(nums,target,temp,0);
        //  return ans;

        return optimalSol(nums,target);

    }
};