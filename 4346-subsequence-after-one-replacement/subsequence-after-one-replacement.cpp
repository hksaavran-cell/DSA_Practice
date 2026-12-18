class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n=s.length();
        int m=t.length();
        vector<int> leftFirstFreeIndex(n,1e5 +1),rightFirstFreeIndex(n,-1);
        int j=0;
        for(int i=0;i<n;i++){
            while(j<m && s[i]!=t[j]){
                j++;
            }
            if(j==m) break;
            leftFirstFreeIndex[i]=j+1;
            j++;
        }
        j=m-1;
        for(int i=n-1;i>=0;i--){
            while(j>=0 && s[i]!=t[j]){
                j--;
            }
            if(j==-1) break;
            rightFirstFreeIndex[i]=j-1;
            j--;
        }

        for(int i=0;i<n;i++){
            int leftFree,rightFree;
            if(i==0) leftFree=0;
            else leftFree=leftFirstFreeIndex[i-1];
            if(i==n-1) rightFree=m-1;
            else rightFree=rightFirstFreeIndex[i+1];
            
            if(leftFree<=rightFree) return true;
        }
        return false;

    }
};