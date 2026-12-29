class Solution {
public:
    vector<int> kthSmallestPrimeFraction(vector<int>& arr, int k) {
        vector<tuple<double,int,int>> nums;
        for(int i=0;i<arr.size();i++){
            for(int j=i+1;j<arr.size();j++){
                nums.push_back({(double)arr[i]/arr[j], arr[i] , arr[j]});
            }
        }
        sort(nums.begin(),nums.end());
        vector<int> ans(2);
        ans[0] = get<1>(nums[k-1]);
        ans[1] = get<2>(nums[k-1]);
        return ans;
    }
};