class Solution {
public:
    void stringValid(int n,vector<string>&ans,int i,string temp){
        if(i == n){
            if(temp.size()<n) return;
            ans.push_back(temp);
            return;
        }

        if(temp.empty() || temp[i-1] != '0'){
            temp.push_back('0');
            stringValid(n,ans,i+1,temp);
            temp.pop_back();
        }
        temp.push_back('1');
        stringValid(n,ans,i+1,temp);
    }
    vector<string> validStrings(int n) {
        vector<string> ans;
        stringValid(n,ans,0,"");
        return ans;
    }
};