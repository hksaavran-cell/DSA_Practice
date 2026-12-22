class Solution {
public:
    int minDeletion(string s, int k) {
        int maxi=-1;
        int smaxi=-1;
        vector<int> freq(26,0);
        int n=s.length();
        for(int i=0;i<n;i++){
            freq[s[i]-'a']++;
        }
        sort(freq.begin(),freq.end(),greater<>());
        int cnt=0;
        for(int i=0;i<k;i++)
            cnt+=freq[i];
        return (n-cnt);
    }
};