class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
     unordered_map<int,int>mpp;
     int n=nums.size();
     for(int i=0;i<n;i++){
      int val=nums[i];
      int more=target-val;
      if(mpp.find(more)!=mpp.end()){
        return {mpp[more],i};
      }
      mpp[val]=i;
     }
     return {-1,-1};
    }
};