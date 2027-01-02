class Solution {
public:
    int secondHighest(string s) {
        int m=-1,sm=-1;
        for(char c: s){
            if(isdigit(c)){
                int d=c-'0';
                if(d>m){
                    sm=m;
                    m=d;
                }
                else if(d==m) continue;
                else if(d>sm) sm=d;
            }
        }
        return sm;
    }
};