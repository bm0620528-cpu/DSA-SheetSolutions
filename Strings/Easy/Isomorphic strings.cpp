class Solution {
public:
    bool isIsomorphic(string s, string t) {
        if (s.size() != t.size()) return false;
        int mapoft[256]={0};
        int mapofs[256]={0};
        for(int i=0;i<s.size();i++){
            char c1=s[i];
            char c2=t[i];
            if(mapoft[c1]!=0&&mapoft[c1]!=c2)return false;
            if(mapofs[c2]!=0&&mapofs[c2]!=c1)return false;
            mapoft[c1]=c2;
            mapofs[c2]=c1;
        }
        return true;
    }
};
