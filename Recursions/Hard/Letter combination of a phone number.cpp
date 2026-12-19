class Solution {
public:
    void solve(string& digits, int index, string mapping[], vector<string>& result, string& output) {
        // iska mtlb, output string ready h to push inside result wali list
        if (index >= digits.length()) {
            result.push_back(output);
            return;
        }
        
        // 1 case mujhe solve krna h, iska mtlb ek block main fill krdeta hu
        // and baaki recursion sambhal lega
        int value = digits[index] - '0';
        string mappedString = mapping[value];
        
        // example -> value=5, mappedString="jkl"
        // current value and uski mapped string mere paas ready h
        // current block pr use rakhdete h and baaki recursion ko dedenge
        for (int i = 0; i < mappedString.length(); i++) {
            output.push_back(mappedString[i]);
            // recursion sambhal lega
            solve(digits, index + 1, mapping, result, output);
            // backtracking or undo step
            output.pop_back();
        }
    }

    vector<string> letterCombinations(string digits) {
        vector<string> result;
        if (digits.length() == 0) {
            return result;
        }
        
        string output = "";
        int index = 0;
        string mapping[10] = {"", "", "abc", "def", "ghi", "jkl", "mno", "pqrs", "tuv", "wxyz"};
        
        solve(digits, index, mapping, result, output);
        return result;
    }
};
