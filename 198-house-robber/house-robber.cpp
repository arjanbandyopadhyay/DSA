class Solution {
public:
    int rob(vector<int>& nums) {
      if(nums.size() == 2 ){
        return max(nums[0],nums[1]);
      }
      if(nums.size()==1){
        return nums[0];
      }
      vector<int>ans(nums.size(),0);  
      ans[0]=nums[0];
      ans[1]=max(nums[0],nums[1]);
      for(int i=2;i<nums.size();i++){
        int first=ans[i-2]+nums[i];
        int second=ans[i-1];
        ans[i]=max(first,second);
      }
      return ans[nums.size()-1];
    }
};