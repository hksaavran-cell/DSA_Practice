class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> freq(26,0);;
        for(char ch: s)  freq[ch-'a']++;
        sort(freq.begin(),freq.end(),greater<>());
        int cnt=0;
        for(int i=0;i<k;i++) cnt+=freq[i];
        return (s.length()-cnt);
    }
};