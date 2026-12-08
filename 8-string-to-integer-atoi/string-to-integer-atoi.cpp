class Solution {
public:
    int convertor(string s){
        int start = 0;
        int end = s.size();
        int ans = 0;
        while(start<end){
            if(s[start] != ' '){
                break;
            }
            start++;
        }

        int sign = 1;
        if(start<end &&(s[start] == '-' || s[start] == '+')){
            sign = s[start] == '-'? -1 : 1;
            start++;
        }

        while(start<end && isdigit(s[start])){
            if((ans > INT_MAX/10) || (ans == INT_MAX/10  && s[start] > '7') ){
                return sign == -1 ? INT_MIN: INT_MAX;
            }
            ans = ans*10 + (s[start]-'0');
            start++;
        }
        return ans*sign;
        
    }
    int myAtoi(string s) {
        //  step 1 :- remove white space 
        // step 2 :- after removing all white space check whether number is positive or negative
        // step3 :- if number start with zero just remove all
        // step 4 :- now convert all number;



        return convertor(s);
    }
};