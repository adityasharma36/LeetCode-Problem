class Solution {
public:
    string ans = "";
    bool isPalindrome(string s,int i,int j){
        while(i<=j){
            if(s[i] != s[j]) return false;
            i++;
            j--;
        }
        return true;
    }





    string bruteForce(string s){
        int n = s.size();
        string ans = "";
        for(int i = 0;i<n;i++){
            for(int j = i;j<n;j++){
                if(isPalindrome(s,i,j)){
                    int len = j-i+1;
                    if(len>ans.size()){
                        ans = s.substr(i,len);
                        cout<<"i is : "<<i<<" j is : "<< j<<" and ans is : "<< ans<<endl;
                    }
                }
            }
        }
        return ans;
    }




    void recursiveWay(string s,int start,int end){
        if(start>end) return;
        if(isPalindrome(s,start,end)){
            int len = end-start+1;
            if(len>ans.size()){
                ans = s.substr(start,len);
            }
        }
        recursiveWay(s,start+1,end);
        recursiveWay(s,start,end-1);
    }







    string isPali(string s,int i,int j){
        while(i>=0 && j<s.size() && s[i] == s[j]){
            i--;
            j++;
       }
       return s.substr(i+1,j-i-1);
    
    }
    string optimiseWay(string s){

        string ans = "";
        int n = s.size();
        
        for(int i = 0;i<n;i++){
            string odd = isPali(s,i,i);
            string even = isPali(s,i,i+1);

            if(ans.size()< odd.size()) ans = odd;
            if(ans.size() < even.size()) ans = even;
        }
        return ans;
    }


    string longestPalindrome(string s) {
        // return bruteForce(s);
       
        //  recursiveWay(s,0,s.size()-1);

        return optimiseWay(s);
    }
};