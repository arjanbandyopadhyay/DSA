class Solution {
public:
    int rob(vector<int>& nums) {
     if(nums.size()<=3){
        int maxi=INT_MIN;
        for(auto it:nums){
            maxi=max(it,maxi);
        }
        return maxi;
     }
     vector<int>ans(nums.size(),0);
     ans[0]=nums[0];
     ans[1]=max(nums[0],nums[1]);
     for(int i=2;i<ans.size()-1;i++){
        int first=nums[i]+ans[i-2];
        int second=ans[i-1];
        ans[i]=max(first,second);
     }
     vector<int>temp(nums.size()-1,0);
     temp[0]=nums[1];
     temp[1]=max(nums[1],nums[2]);
     for(int i=3;i<nums.size();i++){
        int first=nums[i]+temp[i-3];
        int second=temp[i-2];
        temp[i-1]=max(first,second);
     }
     return max(ans[nums.size()-2],temp[nums.size()-2]);

    } 
};
