class Solution {
public:
    void generate(int n,string s,vector<string>&ans){
        if ((int)s.size()==n){
            ans.push_back(s);
            return;
        }
        char previous = '\0';
if (!s.empty()) {
    previous = s.back();
}
        generate(n,s+'0',ans);
        if(previous!='1'){
            generate(n,s+'1',ans);
        }
    }
    vector<string> generateBinaryStrings(int n) {
        // Your code goes here
        vector<string>ans;
        generate(n,"",ans);
        return ans;
    }
};
