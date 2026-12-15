class Solution {
public:
    void combination(string digits, unordered_map<char,string>& um,
                     vector<string>& ans, string temp, int i) {

        if(i >= digits.size()) {
            ans.push_back(temp);
            return;
        }

        char ch = digits[i];

        for(auto c : um[ch]) {
            temp.push_back(c);

            combination(digits, um, ans, temp, i + 1);

            temp.pop_back();
        }
    }

    vector<string> letterCombinations(string digits) {

        if(digits.empty()) return {};

        unordered_map<char,string> um;

        um['2'] = "abc";
        um['3'] = "def";
        um['4'] = "ghi";
        um['5'] = "jkl";
        um['6'] = "mno";
        um['7'] = "pqrs";
        um['8'] = "tuv";
        um['9'] = "wxyz";

        vector<string> ans;

        combination(digits, um, ans, "", 0);

        return ans;
    }
};