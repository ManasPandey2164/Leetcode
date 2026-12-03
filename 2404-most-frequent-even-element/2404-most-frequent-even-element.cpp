class Solution {
public:
    int mostFrequentEven(vector<int>& nums) {
        unordered_map<int,int> mpp;
        for(int i=0;i<nums.size();i++){
            if(nums[i]%2==0){
                mpp[nums[i]]++;
            }
        }
        if(mpp.size()==0) return -1;
        int ans=-1;
        int maxi =0;
        for(auto it:mpp){
            if(it.second > maxi){
                maxi = it.second;
                ans = it.first;
            }
            else if(it.second == maxi && it.first < ans){
                ans = it.first;
            }
        }
        return ans;
    }
};