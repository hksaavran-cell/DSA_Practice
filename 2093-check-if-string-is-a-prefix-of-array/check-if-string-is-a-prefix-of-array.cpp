class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string t="";
        for(int i=0;i<words.size();i++){
            if(t.length()>s.length()) break;
            t+=words[i];
            if(s==t) return true;
        }
        return false;
    }
};