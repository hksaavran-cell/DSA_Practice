class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int n=bulbs.size();
        unordered_map<int,int> mpp;
        for(int x: bulbs){
            if(mpp.find(x) == mpp.end()){
                mpp[x]=1;
            }
            else{
                if(mpp[x]==1) mpp[x]=0;
                else mpp[x]=1;
            }
        }
        vector<int> ans;
        for(auto &it: mpp){
            if(it.second==1) ans.push_back(it.first);
        }
        sort(ans.begin(),ans.end());
        return ans;
    }
};