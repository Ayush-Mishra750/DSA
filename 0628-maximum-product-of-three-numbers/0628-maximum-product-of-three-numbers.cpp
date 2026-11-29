class Solution {
public:
    int maximumProduct(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int n=nums.size();
      long long ans=nums[0]*nums[1]*nums[n-1];
      long long maxi=nums[n-1]*nums[n-2]*nums[n-3];
      if(ans>maxi){
        return ans;
      }
      else{
        return maxi;
      }
      return maxi;
    }
};