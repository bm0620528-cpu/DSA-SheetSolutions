class Solution {
private:
    bool isalphanum(char ch) {
        return (ch >= 'a' && ch <= 'z') || 
               (ch >= 'A' && ch <= 'Z') || 
               (ch >= '0' && ch <= '9');
    }

    char toLower(char ch) {
        if (ch >= 'A' && ch <= 'Z') {
            return ch + ('a' - 'A');
        }
        return ch;
    }

    bool checkpalindrome(string& s, int start, int end) {
        if (start >= end) return true;
        if (!isalphanum(s[start])) {
            return checkpalindrome(s, start + 1, end);
        }
        if (!isalphanum(s[end])) {
            return checkpalindrome(s, start, end - 1);
        }
        if (toLower(s[start]) != toLower(s[end])) {
            return false;
        }
        return checkpalindrome(s, start + 1, end - 1);
    }

public:
    bool isPalindrome(string s) {
        return checkpalindrome(s, 0, s.length() - 1);
    }
};
