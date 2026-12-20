class Solution {
public:
    bool ispalindrome(string& s,int left,int right){
        while(left<right){
            if(s[left++]!=s[right--])return false;
        }
        return true;
    }
    void solve(int index,vector<string>&ans,string &s,vector<vector<string>> &finalans){
        if(index==s.size()){
            finalans.push_back(ans);
            return;
        }
        for(int i=index;i<s.size();i++){
            if(ispalindrome(s,index,i)){
        ans.push_back(s.substr(index,i-index+1));
        solve(i+1,ans,s,finalans);
        ans.pop_back();
        }
    }
    }
    vector<vector<string>> partition(string s) {
        vector<string> ans;
        vector<vector<string>> finalans;
        int index=0;
        solve(index,ans,s,finalans);
        return finalans;
    }
};
