class Solution {
public:
    int beautySum(string s) {
        int totalbeauty=0;
        int n=s.length();
        for(int i=0;i<n;i++){
            int freq[26]={0};
            int maxFreq=0;
            for(int j=i;j<n;j++){
                int charidx=s[j]-'a';
                freq[charidx]++;
                maxFreq = max(maxFreq, freq[charidx]);
                int minFreq=INT_MAX;
                for(int k=0;k<26;k++){
                    if (freq[k] > 0) {
                        minFreq = min(minFreq, freq[k]);
                    }
                }
                totalbeauty += (maxFreq - minFreq);
            }
        }
        return totalbeauty;
    }
};
